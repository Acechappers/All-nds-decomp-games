# Touch Detective decompilation (FRA)

Nintendo DS, game code `AOZF`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

```shell
python nds.py build touch-detective
python nds.py match touch-detective status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
