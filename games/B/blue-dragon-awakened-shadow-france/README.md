# Blue Dragon - Awakened Shadow decompilation (FRA)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp.svg?label=Code&measure=matched_code_percent&version=YBUF)](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp) [![Data](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp.svg?label=Data&measure=matched_data_percent&version=YBUF)](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp) [![Functions](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp.svg?label=Functions&measure=matched_functions&version=YBUF)](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp)
<!-- bytematch:end -->

Nintendo DS, game code `YBUF`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`░░░░░░░░░░░░░░░░░░░░` **0.01%** of the code matched · data 0.00% · 18/11801 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 18 | 18/18 | 0.01% |

*Updated 2026-12-17 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build blue-dragon-awakened-shadow-france
python nds.py match blue-dragon-awakened-shadow-france status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
