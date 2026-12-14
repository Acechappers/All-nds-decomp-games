# Castlevania3 decompilation (USA)

Nintendo DS, game code `YR9E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`░░░░░░░░░░░░░░░░░░░░` **0.01%** of the code matched · data 0.00% · 7/10525 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| NitroSDK (Nintendo's system library) | 7 | 7/7 | 0.01% |

*Updated 2026-12-14 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
