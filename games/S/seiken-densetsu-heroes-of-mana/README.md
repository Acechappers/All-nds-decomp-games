# Heroesofmana decompilation (JP)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/heroes-of-mana-decomp.svg?label=Code&measure=matched_code_percent&version=Seiken%20Densetsu%20-%20Heroes%20of%20Mana%20%28Japan%29)](https://bytematch.dev/liolu/heroes-of-mana-decomp) [![Data](https://bytematch.dev/liolu/heroes-of-mana-decomp.svg?label=Data&measure=matched_data_percent&version=Seiken%20Densetsu%20-%20Heroes%20of%20Mana%20%28Japan%29)](https://bytematch.dev/liolu/heroes-of-mana-decomp) [![Functions](https://bytematch.dev/liolu/heroes-of-mana-decomp.svg?label=Functions&measure=matched_functions&version=Seiken%20Densetsu%20-%20Heroes%20of%20Mana%20%28Japan%29)](https://bytematch.dev/liolu/heroes-of-mana-decomp)
<!-- bytematch:end -->

Nintendo DS, game code `AHEJ`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████████░░░░░░░░░░░░` **40.57%** of the code matched · data 99.58% · 6304/9211 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 6304 | 6304/6304 | 40.57% |
| Game code: `src/data/` | 3518 | 0/0 | 0.00% |

*Updated 2026-12-15 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py jp
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
