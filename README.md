# Nintendogs decompilation

Matching decompilation of every Nintendogs release on the Nintendo DS (2005-2006): the Dachshund, Chihuahua, Lab /
Labrador, Shiba, Dalmatian and Best Friends editions, in every region, plus the kiosk demo.

Each version is a complete project in its own folder `versions/<ID>/` (the ROM game code, with `-rev1` for revisions):
its own dsd config, sources, data and build tools. The editions share most of their code, so a function matched in
one version is cloned to the others.

Progress is published per version on [ByteMatch](https://bytematch.dev/liolu/nintendogs), like
[silent-hill-decomp](https://github.com/shdecompilations/silent-hill-decomp) does for its regions.

## Versions

<!-- versions:begin -->
| ID | Game | Region | Code | Data | Functions |
|---|---|---|---|---|---|
| [ADGE](versions/ADGE) | Dachshund & Friends | USA | 99.94% | 100.00% | 8669/8670 |
| [ADGP](versions/ADGP) | Dachshund & Friends | Europe | 99.71% | 100.00% | 8682/8688 |
| [ADGK](versions/ADGK) | Dachshund & Chingudeul | Korea | 96.72% | 99.76% | 8626/8711 |
| [ADGJ](versions/ADGJ) | Miniature Dachshund & Friends | Japan | 78.07% | 99.90% | 8004/8592 |
| [ADGJ-rev1](versions/ADGJ-rev1) | Miniature Dachshund & Friends | Japan, Rev 1 | 81.41% | 99.90% | 8177/8677 |
| [AD2E](versions/AD2E) | Chihuahua & Friends | USA | 99.94% | 100.00% | 8669/8670 |
| [AD2P](versions/AD2P) | Chihuahua & Friends | Europe | 99.71% | 100.00% | 8682/8688 |
| [AD2K](versions/AD2K) | Chihuahua & Chingudeul | Korea | 96.72% | 99.76% | 8627/8711 |
| [AD2J](versions/AD2J) | Chihuahua & Friends | Japan | 78.13% | 99.90% | 8007/8592 |
| [AD2J-rev1](versions/AD2J-rev1) | Chihuahua & Friends | Japan, Rev 1 | 81.11% | 99.90% | 8175/8677 |
| [AD3E](versions/AD3E) | Lab & Friends | USA | 99.94% | 100.00% | 8669/8670 |
| [AD3P](versions/AD3P) | Labrador & Friends | Europe | 99.71% | 100.00% | 8682/8688 |
| [AD3K](versions/AD3K) | Labrador & Chingudeul | Korea | 96.73% | 99.76% | 8629/8711 |
| [AD3J](versions/AD3J) | Shiba & Friends | Japan | 78.14% | 99.90% | 8008/8592 |
| [AD3J-rev1](versions/AD3J-rev1) | Shiba & Friends | Japan, Rev 1 | 81.40% | 99.90% | 8176/8677 |
| [AD5E](versions/AD5E) | Best Friends | USA | 99.94% | 100.00% | 8669/8670 |
| [AD7E](versions/AD7E) | Dalmatian & Friends | USA | 97.11% | 100.00% | 8606/8693 |
| [AD7P](versions/AD7P) | Dalmatian & Friends | Europe | 97.79% | 100.00% | 8651/8691 |
| [A36E](versions/A36E) | Nintendogs Demo (Kiosk) | USA, Europe | 94.45% | 100.00% | 8547/8675 |
| [A36P](versions/A36P) | Nintendogs Demo (Kiosk) | Europe | 99.90% | 100.00% | 8701/8707 |
<!-- versions:end -->

`python versions.py` refreshes this table from each version's README.

## Building one version

You need your own dump of the ROM. Put it in the version folder with the name given in its `README.md`, then:

```bash
cd versions/ADGE
python tools/configure.py usa
ninja
```

The build is checked against the SHA-1 of the original ROM. See `versions/<ID>/README.md` and `AGENTS.md` for the
matching workflow.

## License

This project's own contributions are under [LICENSE](LICENSE) (CC0). Files adapted from other decompilations keep the terms
of their authors, and some of those authors state no license: see [THIRD_PARTY.md](THIRD_PARTY.md). Nintendogs is a trademark of Nintendo. No ROM is included: bring your own dump.
