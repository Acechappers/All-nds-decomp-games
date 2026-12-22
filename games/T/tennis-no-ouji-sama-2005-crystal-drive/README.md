# Tennis no Ouji-sama 2005 - Crystal Drive decompilation (JP)

Nintendo DS, game code `ATOJ`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`█████░░░░░░░░░░░░░░░` **25.91%** of the code matched · data 1.40% · 2476/3800 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 2159 | 2159/2159 | 23.39% |
| Reused from other decompilations, not merged into files yet | 317 | 317/317 | 2.52% |
| Game code: `src/data/` | 240 | 0/0 | 0.00% |

*Updated 2026-12-22 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build tennis-no-ouji-sama-2005-crystal-drive
python nds.py match tennis-no-ouji-sama-2005-crystal-drive status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
