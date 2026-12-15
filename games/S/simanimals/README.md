# Simanimals decompilation (EU)

Nintendo DS, game code `CM3P`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`██░░░░░░░░░░░░░░░░░░` **9.14%** of the code matched · data 99.24% · 817/2925 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 815 | 815/815 | 9.13% |
| NitroSDK (Nintendo's system library) | 2 | 2/2 | 0.01% |
| Game code: `src/data/` | 1158 | 0/0 | 0.00% |

*Updated 2026-12-15 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py eu
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
