# City Life DS decompilation (EU)

Nintendo DS, game code `CTLP`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`█████░░░░░░░░░░░░░░░` **27.22%** of the code matched · data 0.40% · 1978/3356 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 1414 | 1414/1414 | 18.90% |
| Reused from other decompilations, not merged into files yet | 564 | 564/564 | 8.32% |
| Game code: `src/data/` | 632 | 0/0 | 0.00% |

*Updated 2026-12-17 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build city-life-ds
python nds.py match city-life-ds status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
