# Kuruma de DS decompilation (JP)

Nintendo DS, game code `UZCJ`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python ../../../tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

From the root of All-nds-decomp-games:

```shell
python nds.py build z181-kuruma-de-ds
python nds.py match z181-kuruma-de-ds status
```

See `CONTRIBUTING.md` at the root of the repository and `AGENTS.md` for the rules.
