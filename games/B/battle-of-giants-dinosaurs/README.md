# Dinosaurs decompilation (USA)

Nintendo DS, game code `CD5E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`█░░░░░░░░░░░░░░░░░░░` **5.53%** of the code matched · data 23.09% · 1047/10537 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1025 | 1025/1025 | 4.20% |
| Reused from other decompilations, not merged into files yet | 22 | 22/22 | 1.33% |
| Game code: `src/data/` | 2209 | 0/0 | 0.00% |

*Updated 2026-12-15 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python ../../../tools/configure.py usa
ninja
python ../../../tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
