# Nintendogs (ADGJ) decompilation (JP)

Nintendo DS, game code `ADGJ`. Matching decompilation with Metrowerks mwccarm (compiler version still to be identified: `python tools/probe_compiler.py`).

No game assets in this repository: see `extract/README.md`.

## Progress

<!-- progress:start -->
`████████████████░░░░` **81.60%** of the code matched · data 99.90% · 8117/8592 functions

| Part of the code | Files | Functions | Share of all code |
|---|---|---|---|
| Auto-matched (raw m2c output, to clean up) | 4867 | 4688/4930 | 43.27% |
| Game code: `src/prev/` | 1967 | 1925/1967 | 18.69% |
| Game code: `src/open/` | 1345 | 1255/1345 | 17.07% |
| Reused from other decompilations, not merged into files yet | 256 | 248/256 | 2.57% |
| NitroSDK (Nintendo's system library) | 1 | 1/1 | 0.00% |
| Game code: `src/data/` | 4635 | 0/0 | 0.00% |

*Updated 2026-12-29 by `python tools/match.py progress` ([DS Decomp Studio](https://github.com/liolu/ds-decomp-studio)). A function counts only when it compiles to the exact same bytes and the ROM still rebuilds byte for byte.*
<!-- progress:end -->

```shell
python tools/configure.py jp
ninja
python tools/match.py status
```

Created from the rayman-rr template. See `AGENTS.md` for the rules.
