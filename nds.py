#!/usr/bin/env python3
"""All-nds-decomp-games helper: work on one game without downloading the others.

    python nds.py list [TEXT]              games of this repository (and the ones kept in their own repository)
    python nds.py search TEXT              the catalogue of every Nintendo DS game (No-Intro): code, SHA-1, status
    python nds.py get GAME [GAME...]       download a game into games/<LETTER>/<GAME>/ (git sparse checkout)
    python nds.py drop GAME                remove a game from your disk (it stays in the repository)
    python nds.py setup                    install the Python packages the tools need (+ the pre-commit hook)
    python nds.py rom GAME ROM.nds         check your ROM (SHA-1) and copy it where the build expects it
    python nds.py build GAME               configure + ninja (downloads dsd, objdiff, the compilers the first time)
    python nds.py match GAME ARGS...       tools/match.py for the game: status, worklist, check FUNC, verify, progress
    python nds.py new ROM.nds [...]        start a game that is not here yet (tools/new_game.py)
    python nds.py readme [data.json]       rewrite the games in README.md + README.fr.md (progress tracker data)

GAME is the folder name (heroes-of-mana) or a game code (AHEP).
"""
import csv
import hashlib
import os
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path

REPO = Path(__file__).resolve().parent
TOOLS = REPO / "tools"
CATALOG = REPO / "catalog" / "games.tsv"
# Games with outside contributors keep their own repository
ELSEWHERE = {
    "lego-star-wars-ii-the-original-trilogy": ("LEGO Star Wars II: The Original Trilogy",
                                               "https://github.com/liolu/lego-star-wars-ii-the-original-trilogy-decomp"),
    "sims-2-the": ("The Sims 2", "https://github.com/liolu/sims-2-the-decomp"),
    "nintendogs": ("Nintendogs (every version)", "https://github.com/liolu/nintendogs"),
}
# ByteMatch page of the games in their own repository (the games here have `bytematch = "liolu/..."` in game.toml)
ELSEWHERE_BYTEMATCH = {
    "lego-star-wars-ii-the-original-trilogy": "liolu/lego-star-wars-ii-the-original-trilogy-decomp",
    "sims-2-the": "liolu/sims-2-the-decomp",
    "nintendogs": "liolu/nintendogs-dachshund-decomp",
}


def bytematch_link(d) -> str:
    """`[ByteMatch](https://bytematch.dev/<project>)` from game.toml (`bytematch = "liolu/<game>-decomp"`), else "".
    Every game has its own ByteMatch project; a region version of a game is a version of that game's project."""
    t = (d / "game.toml").read_text(encoding="utf-8", errors="replace") if (d / "game.toml").exists() else ""
    m = re.search(r'^bytematch\s*=\s*"([^"]+)"', t, re.M)
    return f"[ByteMatch](https://bytematch.dev/{m.group(1)})" if m else ""


def git(*args, check=False) -> str:
    r = subprocess.run(["git", *args], cwd=REPO, capture_output=True, text=True, errors="replace")
    if check and r.returncode:
        sys.exit((r.stderr or r.stdout).strip())
    return r.stdout


def letter(slug: str) -> str:
    c = slug[:1].upper()
    return c if "A" <= c <= "Z" else "0-9"


def catalog() -> list[dict]:
    if not CATALOG.exists():
        return []
    with open(CATALOG, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f, delimiter="\t"))


def tracked_games() -> list[str]:
    """games/<L>/<game> of the repository, even the ones not on disk (trees only: cheap in a partial clone)."""
    letters = [ln for ln in git("ls-tree", "-d", "--name-only", "HEAD", "games/").splitlines() if ln]
    if not letters:
        return []
    return [ln for ln in git("ls-tree", "-d", "--name-only", "HEAD", *[f"{d}/" for d in letters]).splitlines() if ln]


def resolve(name: str) -> str:
    """games/<L>/<slug> of a folder name or a game code."""
    games = tracked_games()
    for g in games:
        if g.rsplit("/", 1)[1] == name:
            return g
    if re.fullmatch(r"[A-Z0-9]{4}", name):
        for e in catalog():
            if e["game_code"] == name and e.get("folder", "").startswith("games/"):
                return e["folder"]
    if name in ELSEWHERE:
        sys.exit(f"{name} has its own repository: git clone {ELSEWHERE[name][1]}")
    near = [g.rsplit("/", 1)[1] for g in games if name.lower() in g.lower()]
    sys.exit(f"no game called {name} here." + (f" Did you mean: {', '.join(near[:8])}?" if near else
                                                 f" `python nds.py search {name}` looks in the catalogue."))


def game_dir(name: str) -> Path:
    rel = resolve(name)
    d = REPO / rel
    if not (d / "config").exists():
        sys.exit(f"{rel} is not on your disk: python nds.py get {rel.rsplit('/', 1)[1]}")
    return d


def version(d: Path) -> str:
    found = sorted(p.name for p in (d / "config").iterdir() if (p / "arm9" / "symbols.txt").exists())
    if not found:
        sys.exit(f"{d.name}: no config/<version>/arm9/symbols.txt")
    return found[0]


def progress(readme: Path) -> str:
    try:
        text = readme.read_text(encoding="utf-8", errors="replace")
    except OSError:
        return ""
    m = re.search(r"\*\*([\d.]+)%\*\* of the code matched(?: · data ([\d.]+)%)?(?: · (\d+)/(\d+) functions)?", text)
    return f"{m.group(1)}% code" + (f", data {m.group(2)}%" if m.group(2) else "") if m else ""


def sparse() -> bool:
    return git("config", "--bool", "core.sparseCheckout").strip() == "true"


BASE = ["tools", "catalog", "docs", ".github"]  # always on disk: a sparse clone only brings the files at the top


def ensure_base():
    """In a sparse clone (git clone --sparse), add the shared folders the first time nds.py runs."""
    if sparse() and not all((REPO / d).exists() for d in BASE):
        git("sparse-checkout", "add", *BASE, check=True)


# ---------------------------------------------------------------- commands
def cmd_list(args):
    want = " ".join(args).lower()
    games = tracked_games()
    for g in games:
        slug = g.rsplit("/", 1)[1]
        if want and want not in slug:
            continue
        here = (REPO / g / "config").exists()
        print(f"{slug:48} {'on disk ' if here else '        '} {progress(REPO / g / 'README.md') if here else ''}")
    for slug, (title, url) in ELSEWHERE.items():
        if not want or want in slug:
            print(f"{slug:48} own repository: {url}")
    print(f"\n{len(games)} games here. `python nds.py get <game>` downloads one.")


def cmd_search(args):
    if not args:
        sys.exit("python nds.py search TEXT (part of the title, or a game code like AHEP)")
    want = " ".join(args).lower()
    hits = [e for e in catalog() if want in e["title"].lower() or want == e["game_code"].lower()]
    for e in hits[:60]:
        where = e.get("folder") or "not started (python nds.py new <your ROM>)"
        print(f"{e['number']:>5}  {e['game_code']}  {e['title'][:70]:70}  {where}")
    print(f"{len(hits)} match(es)" + (" (60 shown)" if len(hits) > 60 else ""))


def cmd_get(args):
    if not args:
        sys.exit("python nds.py get GAME [GAME...]")
    rels = [resolve(n) for n in args]
    if sparse():
        git("sparse-checkout", "add", *rels, check=True)
    for rel in rels:
        print(f"{rel}: {'ready' if (REPO / rel / 'config').exists() else 'missing?'}")
        rom = REPO / rel / "extract" / "README.md"
        if rom.exists():
            m = re.search(r"\| `([^`]+\.nds)` \| `([0-9a-f]{40})`", rom.read_text(encoding="utf-8"))
            if m:
                print(f"  next: python nds.py rom {rel.rsplit('/', 1)[1]} <your ROM>   (SHA-1 {m.group(2)})")


def cmd_drop(args):
    if not sparse():
        sys.exit("this clone is not sparse: every game is on disk (see CONTRIBUTING.md to clone only one)")
    rels = {resolve(n) for n in args}
    keep = [ln for ln in git("sparse-checkout", "list").splitlines() if ln and ln not in rels]
    git("sparse-checkout", "set", *keep, check=True)
    print("removed from your disk: " + ", ".join(sorted(rels)))


def cmd_setup(args):
    subprocess.run([sys.executable, "-m", "pip", "install", "-r", str(TOOLS / "requirements.txt")], check=True)
    subprocess.run([sys.executable, "-m", "pre_commit", "install"], cwd=REPO)


def cmd_rom(args):
    if len(args) != 2:
        sys.exit("python nds.py rom GAME ROM.nds")
    d = game_dir(args[0])
    m = re.search(r"\| `([^`]+\.nds)` \| `([0-9a-f]{40})`", (d / "extract" / "README.md").read_text(encoding="utf-8"))
    if not m:
        sys.exit(f"{d.name}: extract/README.md does not name the ROM")
    name, want = m.groups()
    src = Path(args[1])
    got = hashlib.sha1(src.read_bytes()).hexdigest()
    if got != want:
        sys.exit(f"{src.name}: SHA-1 {got}, this game needs {want} (decrypted No-Intro dump). Not copied.")
    shutil.copy2(src, d / "extract" / name)
    print(f"OK: extract/{name}. Next: python nds.py build {d.name}")


def cmd_build(args):
    if not args:
        sys.exit("python nds.py build GAME [ninja targets...]")
    d = game_dir(args[0])
    v = version(d)
    if not any((d / "extract").glob("baserom*.nds")):
        sys.exit(f"{d.name}: no ROM in extract/ yet: python nds.py rom {d.name} <your ROM>")
    subprocess.run([sys.executable, str(TOOLS / "configure.py"), v], cwd=d, check=True)
    ninja = shutil.which("ninja") or shutil.which("ninja", path=str(Path(sys.executable).parent / "Scripts"))
    if not ninja:
        sys.exit("ninja not found: python nds.py setup")
    sys.exit(subprocess.run([ninja, *args[1:]], cwd=d).returncode)


def cmd_match(args):
    if not args:
        sys.exit("python nds.py match GAME status|worklist|check FUNC|verify|progress")
    d = game_dir(args[0])
    sys.exit(subprocess.run([sys.executable, str(TOOLS / "match.py"), *args[1:]], cwd=d).returncode)


def cmd_new(args):
    sys.exit(subprocess.run([sys.executable, str(TOOLS / "new_game.py"), *args], cwd=REPO).returncode)


TRACKER = "https://liolu.github.io/All-nds-decomp-games/"
README_TEXT = {
    "README.md": {
        "summary": "**{fn}** functions matched of {tfn} · **{code}** of all code · **{started}** games with matched code"
                   " · **{full}** at 100%",
        "head": "| Game | Code matched | Functions | Data | Pages |",
        "more": "All {n} games with matched code",
        "setup": "{n} games set up, no matched code yet",
        "own": "own repository",
        "of": "of",
        "tracker": "history",
        "built": "Numbers of the [progress tracker]({url}) on {date} (`python nds.py readme` rewrites this part).",
    },
    "README.fr.md": {
        "summary": "**{fn}** fonctions matchées sur {tfn} · **{code}** de tout le code · **{started}** jeux avec du"
                   " code matché · **{full}** à 100 %",
        "head": "| Jeu | Code matché | Fonctions | Données | Pages |",
        "more": "Les {n} jeux avec du code matché",
        "setup": "{n} jeux installés, sans code matché pour l'instant",
        "own": "dépôt à part",
        "of": "sur",
        "tracker": "historique",
        "built": "Chiffres du [suivi d'avancement]({url}) au {date} (`python nds.py readme` réécrit cette partie).",
    },
}


def bar(v: float, width: int = 10) -> str:
    full = round(v / 100 * width)
    if 0 < v < 100:
        full = min(width - 1, max(1, full))
    return "`" + "▰" * full + "▱" * (width - full) + "`"


def cmd_readme(args):
    """The part between <!-- games:start --> and <!-- games:end --> in README.md and README.fr.md, from the data of
    the progress tracker (the committed progress/report.json.gz of every game): `readme [data.json]`."""
    import json
    import urllib.request
    if args:
        data = json.loads(Path(args[0]).read_text(encoding="utf-8"))
    else:
        with urllib.request.urlopen(TRACKER + "data.json", timeout=60) as r:
            data = json.load(r)
    games = data["games"]
    for g in games:  # No-Intro "Sims 2, The" -> "The Sims 2" (data.json written before tracker.py did it)
        g["title"] = re.sub(r"^(.+?), (The|A|An)\b(.*)$", r"\2 \1\3", g["title"])
    rep = [g for g in games if g["history"]]
    pct = lambda a, b: 100 * a / b if b else 0.0
    tot = lambda k: sum(g.get(k, 0) for g in rep)
    started = sorted((g for g in rep if g["matched_code"] > 0),
                     key=lambda g: (-pct(g["matched_code"], g["total_code"]), g["title"].lower()))
    idle = sorted((g for g in games if g not in started), key=lambda g: g["title"].lower())
    date = time.strftime("%Y-%m-%d", time.gmtime(data["generated"]))
    for name, t in README_TEXT.items():
        def link(g):
            url = f"https://github.com/{g['repo']}" + (f"/tree/main/{g['path']}" if g.get("path") else "")
            if not g.get("external"):
                url = g["path"]
            return f"[{g['title']}]({url})" + (f" <sub>({t['own']})</sub>" if g.get("external") else "")

        def row(g):
            c = pct(g["matched_code"], g["total_code"])
            done = " ✅" if g["matched_code"] >= g["total_code"] else ""
            pages = f"[📈&nbsp;{t['tracker']}]({TRACKER}?game={g['slug']})" + (
                f"<br>[ByteMatch]({g['bytematch']})" if g.get("bytematch") else "")
            where = " · ".join(x for x in (g["region"], g["code"]) if x)
            return (f"| **{link(g)}**{done}<br><sub>{where}</sub> | **{c:.2f}%**<br>{bar(c)} | "
                    f"{g['matched_functions']:,}<br><sub>{t['of']} {g['total_functions']:,}</sub> | "
                    f"{pct(g['matched_data'], g['total_data']):.1f}% | {pages} |")

        table = [t["head"], "|:---|:---|---:|---:|:---|"]
        lines = [t["summary"].format(fn=f"{tot('matched_functions'):,}", tfn=f"{tot('total_functions'):,}",
                                     code=f"{pct(tot('matched_code'), tot('total_code')):.2f}%",
                                     started=len(started),
                                     full=sum(1 for g in started if g["matched_code"] >= g["total_code"])),
                 "", *table, *map(row, started[:15]), ""]
        if len(started) > 15:
            lines += ["<details>", f"<summary><b>{t['more'].format(n=len(started))}</b></summary>", "",
                      *table, *map(row, started), "", "</details>", ""]
        lines += ["<details>", f"<summary>{t['setup'].format(n=len(idle))}</summary>", "",
                  " · ".join(link(g) + (f" <sub>{g['region']}</sub>" if g["region"] else "") for g in idle), "",
                  "</details>", "",
                  "<sub>" + t["built"].format(url=TRACKER, date=date) + "</sub>"]
        block = "<!-- games:start -->\n" + "\n".join(lines) + "\n<!-- games:end -->"
        p = REPO / name
        text = p.read_text(encoding="utf-8")
        if "<!-- games:start -->" not in text:
            print(f"{name}: no <!-- games:start --> marker, skipped")
            continue
        text = re.sub(r"<!-- games:start -->.*?<!-- games:end -->", lambda _: block, text, flags=re.S)
        p.write_text(text, encoding="utf-8", newline="\n")
        print(f"{name}: {len(started)} games with matched code, {len(idle)} without")


COMMANDS = {"list": cmd_list, "search": cmd_search, "get": cmd_get, "drop": cmd_drop, "setup": cmd_setup,
            "rom": cmd_rom, "build": cmd_build, "match": cmd_match, "new": cmd_new, "readme": cmd_readme}

if __name__ == "__main__":
    if len(sys.argv) < 2 or sys.argv[1] not in COMMANDS:
        print(__doc__)
        sys.exit(0 if len(sys.argv) < 2 else 1)
    ensure_base()
    COMMANDS[sys.argv[1]](sys.argv[2:])
