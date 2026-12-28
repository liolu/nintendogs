# Nintendogs (AD7E) decompilation (USA)

Nintendo DS, game code `AD7E`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`███████████████████░` **95.85%** of the code matched · data 100.00% · 8593/8693 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 6926 | 6945/6989 | 73.95% |
| Game code: `src/open/` | 1424 | 1401/1424 | 19.29% |
| Reused from other decompilations, not merged into files yet | 269 | 247/269 | 2.61% |
| Game code: `src/data/` | 5060 | 0/0 | 0.00% |

*Updated 2026-12-29 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python tools/configure.py usa
ninja
python tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
