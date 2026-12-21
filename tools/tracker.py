"""Builds the progress tracker (GitHub Pages) from the committed objdiff reports.

Every number comes from a committed `progress/report.json.gz` (the same file ByteMatch reads), and its history from
the git history of that file: the page shows exactly what is in the repository, never a hand-written table.

    python tools/tracker.py [--out site] [--external DIR]...

--external DIR: a clone of a game kept in its own repository (Lego Star Wars II, The Sims 2, Nintendogs); its
`progress/report.json.gz` and `versions/*/progress/report.json.gz` are read the same way. The workflow
.github/workflows/pages.yml clones them and publishes the result.
"""
from __future__ import annotations

import argparse
import csv
import gzip
import json
import os
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
PAGE = Path(__file__).resolve().parent / "tracker" / "index.html"
REGION_RE = re.compile(r"\s*\((?:[^)]*,[^)]*|USA|Europe|Japan|Korea|France|Germany|Spain|Italy|Australia|"
                       r"Netherlands|China|World|En|Ja|Fr|De|Es|It|Rev \d+|v[\d.]+)\)")
# Games kept in their own repository: clone folder name -> (slug, game code of the root project, GitHub repository,
# ByteMatch project; a version in versions/<CODE>/ is the version <CODE> of that project)
EXTERNAL = {
    "lego-star-wars-ii-the-original-trilogy-decomp": ("lego-star-wars-ii-the-original-trilogy", "AL7E",
                                                      "liolu/lego-star-wars-ii-the-original-trilogy-decomp",
                                                      "liolu/lego-star-wars-ii-the-original-trilogy-decomp"),
    "sims-2-the-decomp": ("sims-2-the", "ASJP", "liolu/sims-2-the-decomp", "liolu/sims-2-the-decomp"),
    "nintendogs": ("nintendogs", "", "liolu/nintendogs", "liolu/nintendogs"),
}
# Measures kept from each report (objdiff progress report v2)
KEYS = ("total_code", "matched_code", "fuzzy_match_percent", "total_data", "matched_data", "total_functions",
        "matched_functions", "complete_code", "total_units", "complete_units")


def nice_title(t: str) -> str:
    """Catalogue title without (Region) (Languages), with the No-Intro "Sims 2, The" put back as "The Sims 2"."""
    t = REGION_RE.sub("", t).strip()
    return re.sub(r"^(.+?), (The|A|An)\b(.*)$", r"\2 \1\3", t)


def git(repo: Path, *args: str, check: bool = True) -> str:
    r = subprocess.run(["git", *args], cwd=repo, capture_output=True, text=True, errors="replace")
    if r.returncode and check:
        sys.exit(f"git {' '.join(args)} in {repo}: {(r.stderr or r.stdout).strip()}")
    return r.stdout


def measures(blob: bytes) -> dict | None:
    try:
        m = json.loads(gzip.decompress(blob))["measures"]
    except (OSError, ValueError, KeyError, EOFError):
        return None
    out = {}
    for k in KEYS:
        v = m.get(k, 0)
        out[k] = float(v) if k == "fuzzy_match_percent" else int(float(v or 0))
    return out


class Blobs:
    """git cat-file --batch: one process for every historical report."""

    def __init__(self, repo: Path):
        self.p = subprocess.Popen(["git", "cat-file", "--batch"], cwd=repo, stdin=subprocess.PIPE,
                                  stdout=subprocess.PIPE)

    def get(self, spec: str) -> bytes | None:
        self.p.stdin.write(spec.encode() + b"\n")
        self.p.stdin.flush()
        head = self.p.stdout.readline().split()
        if len(head) < 3 or head[1] == b"missing":
            return None
        data = self.p.stdout.read(int(head[2]))
        self.p.stdout.read(1)
        return data

    def close(self):
        self.p.stdin.close()
        self.p.wait()


def prefetch(repo: Path, oids: list[str]):
    """In a partial clone (--filter=blob:none, as in the workflow), fetch the missing report blobs in a few requests
    instead of one lazy fetch per blob."""
    if not oids or not git(repo, "config", "--get", "remote.origin.promisor", check=False).strip():
        return
    r = subprocess.run(["git", "cat-file", "--batch-check=%(objectname)", "--buffer"], cwd=repo, capture_output=True,
                       text=True, input="\n".join(oids) + "\n", env={**os.environ, "GIT_NO_LAZY_FETCH": "1"})
    missing = [ln.split()[0] for ln in r.stdout.splitlines() if ln.endswith(" missing")]
    for i in range(0, len(missing), 500):
        subprocess.run(["git", "-c", "fetch.negotiationAlgorithm=noop", "fetch", "-q", "--no-tags",
                        "--no-write-fetch-head", "--recurse-submodules=no", "--filter=blob:none", "origin",
                        *missing[i:i + 500]], cwd=repo, check=True)


def history(repo: Path, paths: list[str]) -> dict[str, list[tuple[int, str, dict]]]:
    """path -> [(commit time, commit, measures)] oldest first, one entry per commit that changed the report.
    A single `git log` walks the whole history once (renames followed by path only: the old repositories were
    imported under games/<L>/<game>/ so their history already has the final paths)."""
    want = set(paths)
    out: dict[str, list] = {p: [] for p in paths}
    log = git(repo, "log", "--format=@%H %ct", "--raw", "--no-abbrev", "--diff-filter=AM", "--", *paths)
    found = []  # (commit, time, path, blob)
    commit = ts = None
    for line in log.splitlines():
        if line.startswith("@"):
            commit, ts = line[1:].split()
        elif line.startswith(":"):
            meta, path = line.split("\t", 1)
            if path in want:
                found.append((commit, int(ts), path, meta.split()[3]))
    prefetch(repo, [f[3] for f in found])
    blobs = Blobs(repo)
    for commit, ts, path, blob in found:
        m = measures(blobs.get(blob) or b"")
        if m:
            out[path].append((ts, commit, m))
    blobs.close()
    for p in out:
        out[p].sort(key=lambda e: e[0])
    return out


def catalog() -> tuple[dict[str, dict], dict[str, dict]]:
    """(folder -> first catalogue row, game code -> first catalogue row)."""
    by_folder, by_code = {}, {}
    with open(REPO / "catalog" / "games.tsv", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f, delimiter="\t"):
            if row.get("folder") and row["folder"] not in by_folder:
                by_folder[row["folder"]] = row
            by_code.setdefault(row["game_code"], row)
    return by_folder, by_code


def toml_value(text: str, key: str) -> str:
    m = re.search(rf'^{key}\s*=\s*"([^"]*)"', text, re.M)
    return m.group(1) if m else ""


def game_code(folder: Path, report_dir: Path) -> str:
    """Game code from the README (`game code `XXXX``) or the version folder name (versions/AD2J-rev1)."""
    m = re.match(r"([A-Z0-9]{4})(?:-|$)", report_dir.name)
    if m and report_dir.parent.name == "versions":
        return m.group(1)
    readme = folder / "README.md"
    if readme.exists():
        m = re.search(r"game code `(\w{4})`", readme.read_text(encoding="utf-8", errors="replace"))
        if m:
            return m.group(1)
    return ""


def bytematch(folder: Path, slug: str) -> str:
    """ByteMatch page: own project from game.toml, else the version of the common project (see progress.yaml)."""
    t = (folder / "game.toml").read_text(encoding="utf-8", errors="replace") if (folder / "game.toml").exists() else ""
    proj = toml_value(t, "bytematch")
    return f"https://bytematch.dev/{proj}" if proj else f"https://bytematch.dev/liolu/All-nds-decomp-games/{slug}"


def entry(repo: Path, rel: str, hist: list, meta: dict) -> dict:
    last = hist[-1][2]
    points = []
    for ts, commit, m in hist:
        p = [ts, m["matched_code"], m["total_code"], m["matched_functions"], m["total_functions"],
             m["matched_data"], m["total_data"]]
        if points and points[-1][1:] == p[1:]:
            continue  # same numbers re-committed
        points.append(p)
    return {**meta, **last, "updated": hist[-1][0], "commit": hist[-1][1], "history": points}


def collect_monorepo(by_folder, by_code) -> list[dict]:
    games = sorted(git(REPO, "ls-files", "games/*/*/game.toml").split())
    reports = [p for p in git(REPO, "ls-files", "games/*/*/progress/report.json.gz").split()]
    hist = history(REPO, reports)
    rep_of = {p.rsplit("/progress/", 1)[0]: p for p in reports}
    out = []
    for toml in games:
        rel = toml.rsplit("/", 1)[0]
        folder = REPO / rel
        slug = rel.rsplit("/", 1)[1]
        code = game_code(folder, folder)
        cat = by_folder.get(rel) or by_code.get(code) or {}
        meta = {"slug": slug, "title": nice_title(cat.get("title", "")) or slug,
                "region": cat.get("region", ""), "code": code or cat.get("game_code", ""),
                "repo": "liolu/All-nds-decomp-games", "path": rel, "bytematch": bytematch(folder, slug),
                "lang": toml_value(folder.joinpath("game.toml").read_text(encoding="utf-8", errors="replace"), "lang")
                if folder.joinpath("game.toml").exists() else ""}
        h = hist.get(rep_of.get(rel, ""), [])
        g = entry(REPO, rel, h, meta) if h else {**meta, "history": []}
        if "/All-nds-decomp-games/" in g["bytematch"] and g.get("matched_functions", 0) < 10:
            g["bytematch"] = ""  # the common ByteMatch project only has the games with >= 10 matched functions
        out.append(g)
    return out


def collect_external(clone: Path, by_code) -> list[dict]:
    slug, root_code, gh, bm = EXTERNAL.get(clone.name, (clone.name, "", "", ""))
    # ls-tree, not ls-files: the workflow clones without a checkout (blobs fetched on demand)
    reports = sorted(p for p in git(clone, "ls-tree", "-r", "--name-only", "HEAD").splitlines()
                     if re.fullmatch(r"(?:versions/[^/]+/)?progress/report\.json\.gz", p))
    hist = history(clone, reports)
    out = []
    for rel in reports:
        if not hist[rel]:
            continue
        rdir = (clone / rel).parent.parent
        sub = rdir.relative_to(clone).as_posix() if rdir != clone else ""
        code = rdir.name.split("-")[0] if sub else root_code
        cat = by_code.get(code, {})
        name = nice_title(cat.get("title", "")) or slug
        version = rdir.name if sub else ""
        meta = {"slug": f"{slug}-{version.lower()}" if sub else slug, "title": name, "region": cat.get("region", ""),
                "code": code, "repo": gh, "path": sub, "external": True,
                "bytematch": f"https://bytematch.dev/{bm}" if bm else ""}
        out.append(entry(clone, rel, hist[rel], meta))
    return out


def write_badges(out: Path, games: list[dict]):
    """Shields.io endpoint badges (https://shields.io/badges/endpoint-badge) for the READMEs:
    https://img.shields.io/endpoint?url=https://liolu.github.io/All-nds-decomp-games/badges/<name>.json"""
    out.mkdir(parents=True, exist_ok=True)
    rep = [g for g in games if g["history"]]
    tot = lambda k: sum(g.get(k, 0) for g in rep)
    code = 100 * tot("matched_code") / max(1, tot("total_code"))
    badges = {
        "functions": ("functions matched", f"{tot('matched_functions'):,} / {tot('total_functions'):,}", "2b7bd6"),
        "code": ("code matched", f"{code:.2f}%", "2b7bd6"),
        "games": ("games", f"{sum(1 for g in rep if g['matched_code'] > 0)} with matched code", "3b5ba5"),
        "complete": ("100% matched", f"{sum(1 for g in rep if g['total_code'] and g['matched_code'] >= g['total_code'])}"
                     " games", "2e8b57"),
    }
    for name, (label, message, color) in badges.items():
        (out / f"{name}.json").write_text(json.dumps({"schemaVersion": 1, "label": label, "message": message,
                                                      "color": color}), encoding="utf-8")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default="site")
    ap.add_argument("--external", action="append", default=[], help="clone of a game kept in its own repository")
    a = ap.parse_args()
    by_folder, by_code = catalog()
    t0 = time.time()
    games = collect_monorepo(by_folder, by_code)
    for d in a.external:
        games += collect_external(Path(d).resolve(), by_code)
    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    data = {"generated": int(time.time()), "commit": git(REPO, "rev-parse", "HEAD").strip(),
            "catalog": sum(1 for _ in open(REPO / "catalog" / "games.tsv", encoding="utf-8")) - 1, "games": games}
    (out / "data.json").write_text(json.dumps(data, separators=(",", ":")), encoding="utf-8")
    write_badges(out / "badges", games)
    shutil.copyfile(PAGE, out / "index.html")
    (out / ".nojekyll").write_text("")
    with_report = sum(1 for g in games if g["history"])
    print(f"{len(games)} games, {with_report} with a report -> {out}/ ({time.time() - t0:.1f} s)")


if __name__ == "__main__":
    main()
