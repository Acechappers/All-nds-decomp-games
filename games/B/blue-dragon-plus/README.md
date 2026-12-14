# Ntr-P-Yybp decompilation (EU)

Nintendo DS, game code `YYBP`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`░░░░░░░░░░░░░░░░░░░░` **2.14%** of the code matched · data 1.10% · 646/16141 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 643 | 643/643 | 2.13% |
| NitroSDK (Nintendo's system library) | 3 | 3/3 | 0.01% |
| Game code: `src/data/` | 894 | 0/0 | 0.00% |

*Updated 2026-12-14 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
