# Blue Dragon - Awakened Shadow decompilation (USA)

<!-- bytematch:start -->
[![Code](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp.svg?label=Code&measure=matched_code_percent&version=YBUE)](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp) [![Data](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp.svg?label=Data&measure=matched_data_percent&version=YBUE)](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp) [![Functions](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp.svg?label=Functions&measure=matched_functions&version=YBUE)](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp)
<!-- bytematch:end -->

Nintendo DS, game code `YBUE`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

## Progress

<!-- progress:start -->
`░░░░░░░░░░░░░░░░░░░░` **0.00%** of the code matched · data 100.00% · 0/11766 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Game code: `src/data/` | 3809 | 0/0 | 0.00% |

*Updated 2026-12-14 by `python ../../../tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python nds.py build blue-dragon-awakened-shadow-usa
python nds.py match blue-dragon-awakened-shadow-usa status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
