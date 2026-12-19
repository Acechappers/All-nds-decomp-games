<div align="center">

# All NDS decomp games

**English** · [Français](README.fr.md)

**Nintendo DS games, decompiled byte for byte. Then played natively on PC.**

[![Progress tracker](https://img.shields.io/badge/progress-live%20tracker-2b7bd6)](https://liolu.github.io/All-nds-decomp-games/)
[![Games](https://img.shields.io/badge/games-100%2B-3b5ba5)](#games)
[![Play them](https://img.shields.io/badge/play%20them-Nds%20Game%20Studio-2e8b57)](https://github.com/liolu/nds-game-studio)
[![License CC0](https://img.shields.io/badge/license-CC0%201.0-2b2f3a)](LICENSE)

<a href="https://github.com/liolu/nds-game-studio">
<img src="https://github.com/liolu/nds-game-studio/raw/experimental/docs/media/native-grid.gif" alt="DS games running natively in Nds Game Studio" width="100%">
</a>

<sub>Games of this repository running natively on PC in <a href="https://github.com/liolu/nds-game-studio">Nds Game Studio</a>: no emulator.</sub>

### [▶ Play them with Nds Game Studio](https://github.com/liolu/nds-game-studio) &nbsp;·&nbsp; [📊 Follow the progress live](https://liolu.github.io/All-nds-decomp-games/)

[Download Nds Game Studio](https://github.com/liolu/nds-game-studio/releases/latest) · [Progress tracker](https://liolu.github.io/All-nds-decomp-games/) · [Work on a game](#work-on-one-game-without-downloading-the-others) · [Games](#games)

</div>

---

## From a ROM to a native PC game

```
  your DS ROM  ──►  All NDS decomp games  ──►  Nds Game Studio  ──►  the game, native on PC
                    C code that rebuilds        translates the game,
                    the ROM byte for byte       runs it in full HD on two screens
```

1. **This repository** holds matching decompilations: C code that the original compiler (Metrowerks mwccarm)
   turns into exactly the bytes of the original game, until the whole ROM rebuilds byte for byte.
2. **[Nds Game Studio](https://github.com/liolu/nds-game-studio)** uses this work to run the games natively:
   the launcher builds a native module from your ROM and plays it on PC, in full resolution, with controllers,
   mods, saves, a jukebox of the games' music and a viewer for their 3D models and sprites.
   Every function matched here makes the native version more solid.

**No game in this repository**: no ROM, no asset, nothing extracted from a game. You build from your own ROM.

## Games

<div align="center">

[![Functions matched](https://img.shields.io/endpoint?url=https%3A%2F%2Fliolu.github.io%2FAll-nds-decomp-games%2Fbadges%2Ffunctions.json&style=for-the-badge)](https://liolu.github.io/All-nds-decomp-games/) [![Code matched](https://img.shields.io/endpoint?url=https%3A%2F%2Fliolu.github.io%2FAll-nds-decomp-games%2Fbadges%2Fcode.json&style=for-the-badge)](https://liolu.github.io/All-nds-decomp-games/) [![Games](https://img.shields.io/endpoint?url=https%3A%2F%2Fliolu.github.io%2FAll-nds-decomp-games%2Fbadges%2Fgames.json&style=for-the-badge)](https://liolu.github.io/All-nds-decomp-games/) [![Complete](https://img.shields.io/endpoint?url=https%3A%2F%2Fliolu.github.io%2FAll-nds-decomp-games%2Fbadges%2Fcomplete.json&style=for-the-badge)](https://liolu.github.io/All-nds-decomp-games/)

### [📊 Open the live progress tracker](https://liolu.github.io/All-nds-decomp-games/)

<sub>Every game, its code, functions and data matched, and how it moved day after day. Rebuilt on every push from
the committed reports (<code>progress/report.json.gz</code>): no number is written by hand.</sub>

<a href="https://liolu.github.io/All-nds-decomp-games/">
<picture>
  <source media="(prefers-color-scheme: dark)" srcset="docs/media/tracker-dark.png">
  <img src="docs/media/tracker-light.png" alt="The progress tracker: totals, matched functions over time, every game with its history" width="100%">
</picture>
</a>

</div>

<!-- games:start -->
**146,494** functions matched of 755,791 · **10.93%** of all code · **80** games with matched code · **2** at 100%

| Game | Code matched | Functions | Data | Pages |
|:---|:---|---:|---:|:---|
| **[Tom and Jerry Tales](games/T/tom-and-jerry-tales-usa)** ✅<br><sub>USA · AJTE</sub> | **100.00%**<br>`▰▰▰▰▰▰▰▰▰▰` | 1,932<br><sub>of 1,932</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=tom-and-jerry-tales-usa)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/tom-and-jerry-tales-usa) |
| **[Tom and Jerry Tales](games/T/tom-and-jerry-tales)** ✅<br><sub>Europe · AJTP</sub> | **100.00%**<br>`▰▰▰▰▰▰▰▰▰▰` | 1,932<br><sub>of 1,932</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=tom-and-jerry-tales)<br>[ByteMatch](https://bytematch.dev/liolu/tom-and-jerry-tales-decomp) |
| **[Heroes of Mana](games/H/heroes-of-mana)**<br><sub>Europe · AHEP</sub> | **93.12%**<br>`▰▰▰▰▰▰▰▰▰▱` | 9,039<br><sub>of 9,259</sub> | 99.9% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=heroes-of-mana)<br>[ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) |
| **[LEGO Star Wars II - The Original Trilogy](https://github.com/liolu/lego-star-wars-ii-the-original-trilogy-decomp) <sub>(own repository)</sub>**<br><sub>USA · AL7E</sub> | **78.36%**<br>`▰▰▰▰▰▰▰▰▱▱` | 4,488<br><sub>of 4,763</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=lego-star-wars-ii-the-original-trilogy)<br>[ByteMatch](https://bytematch.dev/liolu/lego-star-wars-ii-the-original-trilogy-decomp) |
| **[Nintendogs - Dachshund & Friends](https://github.com/liolu/nintendogs/tree/main/versions/ADGE) <sub>(own repository)</sub>**<br><sub>USA · ADGE</sub> | **58.54%**<br>`▰▰▰▰▰▰▱▱▱▱` | 7,369<br><sub>of 8,610</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=nintendogs-adge)<br>[ByteMatch](https://bytematch.dev/liolu/nintendogs) |
| **[Rayman - Raving Rabbids](games/R/rayman-rr)**<br><sub>USA · AR5E</sub> | **53.25%**<br>`▰▰▰▰▰▱▱▱▱▱` | 2,825<br><sub>of 3,608</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=rayman-rr)<br>[ByteMatch](https://bytematch.dev/liolu/Rayman-RR-usa-decomp) |
| **[The Sims 2](https://github.com/liolu/sims-2-the-decomp) <sub>(own repository)</sub>**<br><sub>Europe · ASJP</sub> | **49.84%**<br>`▰▰▰▰▰▱▱▱▱▱` | 4,403<br><sub>of 5,063</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=sims-2-the)<br>[ByteMatch](https://bytematch.dev/liolu/sims-2-the-decomp) |
| **[The Sims 2](https://github.com/liolu/sims-2-the-decomp/tree/main/versions/ASJE) <sub>(own repository)</sub>**<br><sub>USA · ASJE</sub> | **44.36%**<br>`▰▰▰▰▱▱▱▱▱▱` | 4,043<br><sub>of 5,062</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=sims-2-the-asje)<br>[ByteMatch](https://bytematch.dev/liolu/sims-2-the-decomp) |
| **[Heroes of Mana](games/H/heroes-of-mana-usa)**<br><sub>USA · AHEE</sub> | **43.91%**<br>`▰▰▰▰▱▱▱▱▱▱` | 7,209<br><sub>of 9,266</sub> | 99.6% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=heroes-of-mana-usa)<br>[ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) |
| **[Pokemon Dash](games/P/pokemon-dash)**<br><sub>USA · APDE</sub> | **41.58%**<br>`▰▰▰▰▱▱▱▱▱▱` | 2,487<br><sub>of 3,280</sub> | 97.2% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=pokemon-dash)<br>[ByteMatch](https://bytematch.dev/liolu/pokemon-dash-decomp) |
| **[Seiken Densetsu - Heroes of Mana](games/S/seiken-densetsu-heroes-of-mana)**<br><sub>Japan · AHEJ</sub> | **40.57%**<br>`▰▰▰▰▱▱▱▱▱▱` | 6,304<br><sub>of 9,211</sub> | 99.6% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=seiken-densetsu-heroes-of-mana)<br>[ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) |
| **[Spider-Man 2](games/S/spider-man-2-usa)**<br><sub>USA · AS2E</sub> | **38.70%**<br>`▰▰▰▰▱▱▱▱▱▱` | 1,683<br><sub>of 2,837</sub> | 99.8% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=spider-man-2-usa)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/spider-man-2-usa) |
| **[The Sims 2 - Hachamecha Hotel Life](https://github.com/liolu/sims-2-the-decomp/tree/main/versions/ASJJ) <sub>(own repository)</sub>**<br><sub>Japan · ASJJ</sub> | **38.62%**<br>`▰▰▰▰▱▱▱▱▱▱` | 3,807<br><sub>of 5,063</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=sims-2-the-asjj)<br>[ByteMatch](https://bytematch.dev/liolu/sims-2-the-decomp) |
| **[Ultimate Spider-Man](games/U/ultimate-spider-man)**<br><sub>France · AUSF</sub> | **33.68%**<br>`▰▰▰▱▱▱▱▱▱▱` | 2,581<br><sub>of 4,593</sub> | 2.1% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=ultimate-spider-man)<br>[ByteMatch](https://bytematch.dev/liolu/ultimate-spider-man-decomp) |
| **[Cooking Mama](games/C/cooking-mama)**<br><sub>USA · ACCE</sub> | **33.43%**<br>`▰▰▰▱▱▱▱▱▱▱` | 1,573<br><sub>of 2,553</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=cooking-mama)<br>[ByteMatch](https://bytematch.dev/liolu/cooking-mama-decomp) |

<details>
<summary><b>All 80 games with matched code</b></summary>

| Game | Code matched | Functions | Data | Pages |
|:---|:---|---:|---:|:---|
| **[Tom and Jerry Tales](games/T/tom-and-jerry-tales-usa)** ✅<br><sub>USA · AJTE</sub> | **100.00%**<br>`▰▰▰▰▰▰▰▰▰▰` | 1,932<br><sub>of 1,932</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=tom-and-jerry-tales-usa)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/tom-and-jerry-tales-usa) |
| **[Tom and Jerry Tales](games/T/tom-and-jerry-tales)** ✅<br><sub>Europe · AJTP</sub> | **100.00%**<br>`▰▰▰▰▰▰▰▰▰▰` | 1,932<br><sub>of 1,932</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=tom-and-jerry-tales)<br>[ByteMatch](https://bytematch.dev/liolu/tom-and-jerry-tales-decomp) |
| **[Heroes of Mana](games/H/heroes-of-mana)**<br><sub>Europe · AHEP</sub> | **93.12%**<br>`▰▰▰▰▰▰▰▰▰▱` | 9,039<br><sub>of 9,259</sub> | 99.9% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=heroes-of-mana)<br>[ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) |
| **[LEGO Star Wars II - The Original Trilogy](https://github.com/liolu/lego-star-wars-ii-the-original-trilogy-decomp) <sub>(own repository)</sub>**<br><sub>USA · AL7E</sub> | **78.36%**<br>`▰▰▰▰▰▰▰▰▱▱` | 4,488<br><sub>of 4,763</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=lego-star-wars-ii-the-original-trilogy)<br>[ByteMatch](https://bytematch.dev/liolu/lego-star-wars-ii-the-original-trilogy-decomp) |
| **[Nintendogs - Dachshund & Friends](https://github.com/liolu/nintendogs/tree/main/versions/ADGE) <sub>(own repository)</sub>**<br><sub>USA · ADGE</sub> | **58.54%**<br>`▰▰▰▰▰▰▱▱▱▱` | 7,369<br><sub>of 8,610</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=nintendogs-adge)<br>[ByteMatch](https://bytematch.dev/liolu/nintendogs) |
| **[Rayman - Raving Rabbids](games/R/rayman-rr)**<br><sub>USA · AR5E</sub> | **53.25%**<br>`▰▰▰▰▰▱▱▱▱▱` | 2,825<br><sub>of 3,608</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=rayman-rr)<br>[ByteMatch](https://bytematch.dev/liolu/Rayman-RR-usa-decomp) |
| **[The Sims 2](https://github.com/liolu/sims-2-the-decomp) <sub>(own repository)</sub>**<br><sub>Europe · ASJP</sub> | **49.84%**<br>`▰▰▰▰▰▱▱▱▱▱` | 4,403<br><sub>of 5,063</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=sims-2-the)<br>[ByteMatch](https://bytematch.dev/liolu/sims-2-the-decomp) |
| **[The Sims 2](https://github.com/liolu/sims-2-the-decomp/tree/main/versions/ASJE) <sub>(own repository)</sub>**<br><sub>USA · ASJE</sub> | **44.36%**<br>`▰▰▰▰▱▱▱▱▱▱` | 4,043<br><sub>of 5,062</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=sims-2-the-asje)<br>[ByteMatch](https://bytematch.dev/liolu/sims-2-the-decomp) |
| **[Heroes of Mana](games/H/heroes-of-mana-usa)**<br><sub>USA · AHEE</sub> | **43.91%**<br>`▰▰▰▰▱▱▱▱▱▱` | 7,209<br><sub>of 9,266</sub> | 99.6% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=heroes-of-mana-usa)<br>[ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) |
| **[Pokemon Dash](games/P/pokemon-dash)**<br><sub>USA · APDE</sub> | **41.58%**<br>`▰▰▰▰▱▱▱▱▱▱` | 2,487<br><sub>of 3,280</sub> | 97.2% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=pokemon-dash)<br>[ByteMatch](https://bytematch.dev/liolu/pokemon-dash-decomp) |
| **[Seiken Densetsu - Heroes of Mana](games/S/seiken-densetsu-heroes-of-mana)**<br><sub>Japan · AHEJ</sub> | **40.57%**<br>`▰▰▰▰▱▱▱▱▱▱` | 6,304<br><sub>of 9,211</sub> | 99.6% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=seiken-densetsu-heroes-of-mana)<br>[ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) |
| **[Spider-Man 2](games/S/spider-man-2-usa)**<br><sub>USA · AS2E</sub> | **38.70%**<br>`▰▰▰▰▱▱▱▱▱▱` | 1,683<br><sub>of 2,837</sub> | 99.8% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=spider-man-2-usa)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/spider-man-2-usa) |
| **[The Sims 2 - Hachamecha Hotel Life](https://github.com/liolu/sims-2-the-decomp/tree/main/versions/ASJJ) <sub>(own repository)</sub>**<br><sub>Japan · ASJJ</sub> | **38.62%**<br>`▰▰▰▰▱▱▱▱▱▱` | 3,807<br><sub>of 5,063</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=sims-2-the-asjj)<br>[ByteMatch](https://bytematch.dev/liolu/sims-2-the-decomp) |
| **[Ultimate Spider-Man](games/U/ultimate-spider-man)**<br><sub>France · AUSF</sub> | **33.68%**<br>`▰▰▰▱▱▱▱▱▱▱` | 2,581<br><sub>of 4,593</sub> | 2.1% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=ultimate-spider-man)<br>[ByteMatch](https://bytematch.dev/liolu/ultimate-spider-man-decomp) |
| **[Cooking Mama](games/C/cooking-mama)**<br><sub>USA · ACCE</sub> | **33.43%**<br>`▰▰▰▱▱▱▱▱▱▱` | 1,573<br><sub>of 2,553</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=cooking-mama)<br>[ByteMatch](https://bytematch.dev/liolu/cooking-mama-decomp) |
| **[Resident Evil - Deadly Silence](games/R/resident-evil-deadly-silence)**<br><sub>USA · ABHE</sub> | **31.40%**<br>`▰▰▰▱▱▱▱▱▱▱` | 3,797<br><sub>of 5,826</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=resident-evil-deadly-silence)<br>[ByteMatch](https://bytematch.dev/liolu/resident-evil-deadly-silence-decomp) |
| **[City Life DS [b]](games/C/city-life-ds)**<br><sub>Europe · CTLP</sub> | **27.22%**<br>`▰▰▰▱▱▱▱▱▱▱` | 1,978<br><sub>of 3,356</sub> | 0.4% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=city-life-ds)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/city-life-ds) |
| **[Game de Demashita! Powerpuff Girls Z](games/P/powerpuff-girls-z)**<br><sub>Japan · YPPJ</sub> | **26.21%**<br>`▰▰▰▱▱▱▱▱▱▱` | 1,499<br><sub>of 2,362</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=powerpuff-girls-z)<br>[ByteMatch](https://bytematch.dev/liolu/powerpuff-girls-z-decomp) |
| **[Farm Frenzy - Animal Country](games/F/farm-frenzy)**<br><sub>USA · BFZE</sub> | **26.15%**<br>`▰▰▰▱▱▱▱▱▱▱` | 879<br><sub>of 1,210</sub> | 1.9% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=farm-frenzy)<br>[ByteMatch](https://bytematch.dev/liolu/farm-frenzy-decomp) |
| **[Sudokumaniacs](games/S/sudokumaniacs)**<br><sub>Europe · AQMP</sub> | **25.95%**<br>`▰▰▰▱▱▱▱▱▱▱` | 419<br><sub>of 706</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=sudokumaniacs)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/sudokumaniacs) |
| **[Blue Dragon - Awakened Shadow](games/B/blue-dragon-awakened-shadow)**<br><sub>Germany · YBUD</sub> | **24.39%**<br>`▰▰▱▱▱▱▱▱▱▱` | 5,688<br><sub>of 11,801</sub> | 7.6% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=blue-dragon-awakened-shadow)<br>[ByteMatch](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp) |
| **[SimCity - Creator [b]](games/S/simcity-creator)**<br><sub>Europe · YC2P</sub> | **23.01%**<br>`▰▰▱▱▱▱▱▱▱▱` | 3,830<br><sub>of 6,582</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=simcity-creator)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/simcity-creator) |
| **[Madagascar](games/M/madagascar)**<br><sub>Europe · AMGP</sub> | **22.13%**<br>`▰▰▱▱▱▱▱▱▱▱` | 1,807<br><sub>of 3,445</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=madagascar)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/madagascar) |
| **[Children of Mana](games/C/children-of-mana)**<br><sub>USA · ASEE</sub> | **21.98%**<br>`▰▰▱▱▱▱▱▱▱▱` | 4,696<br><sub>of 9,012</sub> | 8.9% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=children-of-mana)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/children-of-mana) |
| **[Dragon Ball - Origins](games/D/dragon-ball-origins)**<br><sub>Europe · CDZP</sub> | **21.07%**<br>`▰▰▱▱▱▱▱▱▱▱` | 3,064<br><sub>of 5,120</sub> | 99.9% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=dragon-ball-origins)<br>[ByteMatch](https://bytematch.dev/liolu/dragon-ball-origins-decomp) |
| **[Luminous Arc 2](games/L/luminous-arc-2)**<br><sub>Europe · YL2P</sub> | **19.21%**<br>`▰▰▱▱▱▱▱▱▱▱` | 3,070<br><sub>of 7,445</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=luminous-arc-2)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/luminous-arc-2) |
| **[Zoo Keeper](games/Z/zoo-keeper)**<br><sub>Europe · AZKP</sub> | **18.57%**<br>`▰▰▱▱▱▱▱▱▱▱` | 823<br><sub>of 2,207</sub> | 3.1% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=zoo-keeper)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/zoo-keeper) |
| **[Dragon Ball Z - Attack of the Saiyans](games/D/dragon-ball-z-attack-of-the-saiyans)**<br><sub>Europe · BRPP</sub> | **17.83%**<br>`▰▰▱▱▱▱▱▱▱▱` | 1,128<br><sub>of 2,129</sub> | 95.7% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=dragon-ball-z-attack-of-the-saiyans)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/dragon-ball-z-attack-of-the-saiyans) |
| **[Zoo Tycoon DS](games/Z/zoo-tycoon-ds)**<br><sub>Europe · AZTP</sub> | **14.91%**<br>`▰▱▱▱▱▱▱▱▱▱` | 774<br><sub>of 1,354</sub> | 1.7% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=zoo-tycoon-ds)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/zoo-tycoon-ds) |
| **[Spyro - Shadow Legacy](games/S/spyro-shadow-legacy)**<br><sub>USA · ASSE</sub> | **14.65%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1,796<br><sub>of 3,698</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=spyro-shadow-legacy)<br>[ByteMatch](https://bytematch.dev/liolu/spyro-shadow-legacy-decomp) |
| **[Need for Speed - Underground 2](games/N/need-for-speed-underground-2)**<br><sub>USA · AUGE</sub> | **13.48%**<br>`▰▱▱▱▱▱▱▱▱▱` | 722<br><sub>of 2,148</sub> | 0.4% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=need-for-speed-underground-2)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/need-for-speed-underground-2) |
| **[MySims](games/M/mysims)**<br><sub>USA · AQIE</sub> | **12.92%**<br>`▰▱▱▱▱▱▱▱▱▱` | 2,955<br><sub>of 6,822</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=mysims)<br>[ByteMatch](https://bytematch.dev/liolu/mysims-decomp) |
| **[Thrillville - Off the Rails](games/T/thrillville-off-the-rails)**<br><sub>USA · YTVE</sub> | **12.66%**<br>`▰▱▱▱▱▱▱▱▱▱` | 3,691<br><sub>of 9,904</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=thrillville-off-the-rails)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/thrillville-off-the-rails) |
| **[Code Lyoko](games/C/code-lyoko)**<br><sub>USA · AL5E</sub> | **11.45%**<br>`▰▱▱▱▱▱▱▱▱▱` | 2,403<br><sub>of 7,475</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=code-lyoko)<br>[ByteMatch](https://bytematch.dev/liolu/code-lyoko-decomp) |
| **[Spore Creatures](games/S/spore-creatures)**<br><sub>USA · YSPE</sub> | **11.23%**<br>`▰▱▱▱▱▱▱▱▱▱` | 3,723<br><sub>of 12,009</sub> | 19.7% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=spore-creatures)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/spore-creatures) |
| **[Harvest Moon DS](games/H/harvest-moon-ds)**<br><sub>USA · ABCE</sub> | **11.18%**<br>`▰▱▱▱▱▱▱▱▱▱` | 2,784<br><sub>of 5,135</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=harvest-moon-ds)<br>[ByteMatch](https://bytematch.dev/liolu/harvest-moon-ds-decomp) |
| **[The Simpsons Game](games/S/simpsons-game)**<br><sub>USA · YSZE</sub> | **10.36%**<br>`▰▱▱▱▱▱▱▱▱▱` | 3,689<br><sub>of 8,971</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=simpsons-game)<br>[ByteMatch](https://bytematch.dev/liolu/simpsons-game-decomp) |
| **[Pokemon - Version Argent SoulSilver [b]](games/P/pokemon-version-argent-soulsilver)**<br><sub>France · IPGF</sub> | **9.75%**<br>`▰▱▱▱▱▱▱▱▱▱` | 3,618<br><sub>of 34,146</sub> | 3.2% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=pokemon-version-argent-soulsilver)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/pokemon-version-argent-soulsilver) |
| **[Spider-Man - Web of Shadows](games/S/spider-man-web-of-shadows)**<br><sub>Europe · CS5X</sub> | **9.72%**<br>`▰▱▱▱▱▱▱▱▱▱` | 2,534<br><sub>of 5,848</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=spider-man-web-of-shadows)<br>[ByteMatch](https://bytematch.dev/liolu/spider-man-web-of-shadows-decomp) |
| **[SimAnimals [b]](games/S/simanimals)**<br><sub>Europe · CM3P</sub> | **9.14%**<br>`▰▱▱▱▱▱▱▱▱▱` | 817<br><sub>of 2,925</sub> | 99.2% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=simanimals)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/simanimals) |
| **[Eyeshield 21 - Max Devil Power!](games/E/eyeshield-21)**<br><sub>Japan · AE4J</sub> | **7.03%**<br>`▰▱▱▱▱▱▱▱▱▱` | 3,239<br><sub>of 21,941</sub> | 5.4% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=eyeshield-21)<br>[ByteMatch](https://bytematch.dev/liolu/eyeshield-21-decomp) |
| **[Livly Garden](games/L/livly-garden)**<br><sub>Japan · BLIJ</sub> | **6.29%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1,754<br><sub>of 9,015</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=livly-garden)<br>[ByteMatch](https://bytematch.dev/liolu/livly-garden-decomp) |
| **[Battle of Giants - Dinosaurs](games/B/battle-of-giants-dinosaurs)**<br><sub>USA · CD5E</sub> | **5.53%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1,047<br><sub>of 10,537</sub> | 23.1% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=battle-of-giants-dinosaurs)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/battle-of-giants-dinosaurs) |
| **[Star Wars - Lethal Alliance](games/S/star-wars-lethal-alliance)**<br><sub>Europe · AWUP</sub> | **4.94%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1,706<br><sub>of 8,570</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=star-wars-lethal-alliance)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/star-wars-lethal-alliance) |
| **[Pokemon Ranger](games/P/pokemon-ranger)**<br><sub>USA · ARGE</sub> | **4.26%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1,142<br><sub>of 7,305</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=pokemon-ranger)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/pokemon-ranger) |
| **[Crafting Mama](games/C/crafting-mama)**<br><sub>USA · BQ8E</sub> | **4.06%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1,610<br><sub>of 6,425</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=crafting-mama)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/crafting-mama) |
| **[TV Anime Fairy Tail - Gekitou! Madoushi Kessen](games/F/fairy-tail-madoushi)**<br><sub>Japan · BH6J</sub> | **3.77%**<br>`▰▱▱▱▱▱▱▱▱▱` | 2,285<br><sub>of 11,097</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=fairy-tail-madoushi)<br>[ByteMatch](https://bytematch.dev/liolu/fairy-tail-madoushi-decomp) |
| **[Original Story from Fairy Tail - Gekitotsu! Kardia Daiseidou](games/F/fairy-tail-kardia)**<br><sub>Japan · TFTJ</sub> | **3.46%**<br>`▰▱▱▱▱▱▱▱▱▱` | 2,918<br><sub>of 12,900</sub> | 100.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=fairy-tail-kardia)<br>[ByteMatch](https://bytematch.dev/liolu/fairy-tail-kardia-decomp) |
| **[Professor Layton and the Spectre's Call](games/P/professor-layton-and-the-spectre-s-call)**<br><sub>Europe · BLFP</sub> | **2.88%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1,026<br><sub>of 8,431</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=professor-layton-and-the-spectre-s-call)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/professor-layton-and-the-spectre-s-call) |
| **[Star Wars - Episode III - Revenge of the Sith](games/S/star-wars-episode-iii-revenge-of-the-sit)**<br><sub>Europe · ASTP</sub> | **2.62%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1,118<br><sub>of 6,519</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=star-wars-episode-iii-revenge-of-the-sit)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/star-wars-episode-iii-revenge-of-the-sit) |
| **[Blue Dragon Plus](games/B/blue-dragon-plus)**<br><sub>Europe · YYBP</sub> | **2.14%**<br>`▰▱▱▱▱▱▱▱▱▱` | 646<br><sub>of 16,141</sub> | 1.1% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=blue-dragon-plus)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/blue-dragon-plus) |
| **[Shrek - Forever After (NDSi Enhanced)](games/S/shrek-forever-after)**<br><sub>Europe · VSKV</sub> | **1.92%**<br>`▰▱▱▱▱▱▱▱▱▱` | 116<br><sub>of 12,254</sub> | 4.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=shrek-forever-after)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/shrek-forever-after) |
| **[Clubhouse Games](games/C/club-house-games)**<br><sub>USA · ATDE</sub> | **1.81%**<br>`▰▱▱▱▱▱▱▱▱▱` | 627<br><sub>of 8,316</sub> | 79.1% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=club-house-games)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/club-house-games) |
| **[Viva Pinata - Pocket Paradise](games/V/viva-pinata-pocket-paradise)**<br><sub>USA · CP3E</sub> | **1.24%**<br>`▰▱▱▱▱▱▱▱▱▱` | 162<br><sub>of 6,803</sub> | 6.5% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=viva-pinata-pocket-paradise)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/viva-pinata-pocket-paradise) |
| **[Everything's Rosie](games/Z/z151-everything-s-rosie)**<br><sub>Europe · TERP</sub> | **1.00%**<br>`▰▱▱▱▱▱▱▱▱▱` | 251<br><sub>of 2,869</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=z151-everything-s-rosie)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/z151-everything-s-rosie) |
| **[Raa Raa the Noisy Lion](games/Z/z145-raa-raa-the-noisy-lion)**<br><sub>Europe · TRAP</sub> | **0.96%**<br>`▰▱▱▱▱▱▱▱▱▱` | 248<br><sub>of 2,940</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=z145-raa-raa-the-noisy-lion)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/z145-raa-raa-the-noisy-lion) |
| **[SaGa 3 - Jikuu no Hasha - Shadow or Light](games/S/saga-3-jikuu-no-hasha-shadow-or-light)**<br><sub>Japan · BZ3J</sub> | **0.91%**<br>`▰▱▱▱▱▱▱▱▱▱` | 168<br><sub>of 10,835</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=saga-3-jikuu-no-hasha-shadow-or-light)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/saga-3-jikuu-no-hasha-shadow-or-light) |
| **[Spider-Man 2](games/S/spider-man-2-eu)**<br><sub>Europe · AS2P</sub> | **0.73%**<br>`▰▱▱▱▱▱▱▱▱▱` | 110<br><sub>of 2,847</sub> | 0.6% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=spider-man-2-eu)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/spider-man-2-eu) |
| **[Star Wars - The Clone Wars - Republic Heroes](games/S/star-wars-the-clone-wars-republic-heroes)**<br><sub>USA · BW9E</sub> | **0.68%**<br>`▰▱▱▱▱▱▱▱▱▱` | 89<br><sub>of 6,667</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=star-wars-the-clone-wars-republic-heroes)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/star-wars-the-clone-wars-republic-heroes) |
| **[Dawn of Heroes](games/D/dawn-of-heroes)**<br><sub>USA · CIEE</sub> | **0.63%**<br>`▰▱▱▱▱▱▱▱▱▱` | 94<br><sub>of 9,694</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=dawn-of-heroes)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/dawn-of-heroes) |
| **[The Penguins of Madagascar (NDSi Enhanced)](games/P/penguins-of-madagascar-the)**<br><sub>Europe · VPEV</sub> | **0.62%**<br>`▰▱▱▱▱▱▱▱▱▱` | 316<br><sub>of 8,880</sub> | 2.3% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=penguins-of-madagascar-the)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/penguins-of-madagascar-the) |
| **[Super Mario 64 DS](games/S/super-mario-64-ds)**<br><sub>Europe · ASMP</sub> | **0.56%**<br>`▰▱▱▱▱▱▱▱▱▱` | 712<br><sub>of 11,391</sub> | 7.5% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=super-mario-64-ds)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/super-mario-64-ds) |
| **[The Settlers](games/T/the-settlers)**<br><sub>USA · AUZE</sub> | **0.55%**<br>`▰▱▱▱▱▱▱▱▱▱` | 149<br><sub>of 3,932</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=the-settlers)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/the-settlers) |
| **[Rayman - Raving Rabbids 2](games/R/rayman-raving-rabbids-2)**<br><sub>USA · YRRE</sub> | **0.46%**<br>`▰▱▱▱▱▱▱▱▱▱` | 536<br><sub>of 6,202</sub> | 99.8% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=rayman-raving-rabbids-2)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/rayman-raving-rabbids-2) |
| **[Wheel of Fortune [b]](games/W/wheel-of-fortune)**<br><sub>USA · BW7E</sub> | **0.39%**<br>`▰▱▱▱▱▱▱▱▱▱` | 54<br><sub>of 7,392</sub> | 2.4% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=wheel-of-fortune)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/wheel-of-fortune) |
| **[Valkyrie Profile - Toga o Seou Mono](games/V/valkyrie-profile-toga-o-seou-mono)**<br><sub>Japan · YVPJ</sub> | **0.17%**<br>`▰▱▱▱▱▱▱▱▱▱` | 127<br><sub>of 6,434</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=valkyrie-profile-toga-o-seou-mono)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/valkyrie-profile-toga-o-seou-mono) |
| **[The Sims 2 - Pets](games/S/sims-2-the-pets)**<br><sub>Europe · A4OP</sub> | **0.09%**<br>`▰▱▱▱▱▱▱▱▱▱` | 53<br><sub>of 6,260</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=sims-2-the-pets)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/sims-2-the-pets) |
| **[The Sims 2](games/S/sims-2-the-usa)**<br><sub>USA · ASJE</sub> | **0.08%**<br>`▰▱▱▱▱▱▱▱▱▱` | 62<br><sub>of 5,060</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=sims-2-the-usa)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/sims-2-the-usa) |
| **[Super Princess Peach](games/S/super-princess-peach)**<br><sub>Japan · ASPJ</sub> | **0.06%**<br>`▰▱▱▱▱▱▱▱▱▱` | 80<br><sub>of 3,929</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=super-princess-peach)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/super-princess-peach) |
| **[WarioWare - D.I.Y.](games/W/warioware-diy)**<br><sub>USA · UORE</sub> | **0.05%**<br>`▰▱▱▱▱▱▱▱▱▱` | 66<br><sub>of 10,315</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=warioware-diy)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/warioware-diy) |
| **[Advance Wars - Days of Ruin](games/A/advance-wars-days-of-ruin)**<br><sub>USA · YW2E</sub> | **0.04%**<br>`▰▱▱▱▱▱▱▱▱▱` | 44<br><sub>of 10,500</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=advance-wars-days-of-ruin)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/advance-wars-days-of-ruin) |
| **[Blue Dragon - Awakened Shadow](games/B/blue-dragon-awakened-shadow-france)**<br><sub>France · YBUF</sub> | **0.01%**<br>`▰▱▱▱▱▱▱▱▱▱` | 18<br><sub>of 11,801</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=blue-dragon-awakened-shadow-france)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/blue-dragon-awakened-shadow-france) |
| **[Blue Dragon - Awakened Shadow](games/B/blue-dragon-awakened-shadow-europe)**<br><sub>Europe · YBUP</sub> | **0.01%**<br>`▰▱▱▱▱▱▱▱▱▱` | 18<br><sub>of 11,801</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=blue-dragon-awakened-shadow-europe)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/blue-dragon-awakened-shadow-europe) |
| **[Blue Dragon - Awakened Shadow](games/B/blue-dragon-awakened-shadow-italy)**<br><sub>Italy · YBUI</sub> | **0.01%**<br>`▰▱▱▱▱▱▱▱▱▱` | 18<br><sub>of 11,801</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=blue-dragon-awakened-shadow-italy)<br>[ByteMatch](https://bytematch.dev/liolu/All-nds-decomp-games/blue-dragon-awakened-shadow-italy) |
| **[Age of Empires - Mythologies](games/A/age-of-empires-mythologies)**<br><sub>Europe · CEPP</sub> | **0.01%**<br>`▰▱▱▱▱▱▱▱▱▱` | 6<br><sub>of 15,736</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=age-of-empires-mythologies) |
| **[Castlevania - Order of Ecclesia](games/C/castlevania-order-of-ecclesia)**<br><sub>USA · YR9E</sub> | **0.01%**<br>`▰▱▱▱▱▱▱▱▱▱` | 7<br><sub>of 10,525</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=castlevania-order-of-ecclesia) |
| **[Castlevania - Portrait of Ruin](games/C/castlevania-portrait-of-ruin)**<br><sub>USA · ACBE</sub> | **0.01%**<br>`▰▱▱▱▱▱▱▱▱▱` | 7<br><sub>of 11,890</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=castlevania-portrait-of-ruin) |
| **[LEGO Star Wars II - The Original Trilogy](games/L/lego-star-wars-ii-the-original-trilo-jp)**<br><sub>Japan · AL7J</sub> | **0.01%**<br>`▰▱▱▱▱▱▱▱▱▱` | 4<br><sub>of 4,757</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=lego-star-wars-ii-the-original-trilo-jp) |
| **[Advance Wars - Dual Strike](games/A/advance-wars-dual-strike)**<br><sub>Europe · AWRP</sub> | **0.00%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1<br><sub>of 7,498</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=advance-wars-dual-strike) |
| **[Castlevania - Dawn of Sorrow](games/C/castlevania-dawn-of-sorrow)**<br><sub>USA · ACVE</sub> | **0.00%**<br>`▰▱▱▱▱▱▱▱▱▱` | 1<br><sub>of 5,760</sub> | 0.0% | [📈&nbsp;history](https://liolu.github.io/All-nds-decomp-games/?game=castlevania-dawn-of-sorrow) |

</details>

<details>
<summary>73 games set up, no matched code yet</summary>

[Beyblade - Metal Fusion](games/Z/z171-beyblade-metal-fusion) <sub>USA</sub> · [Blue Dragon - Awakened Shadow](games/B/blue-dragon-awakened-shadow-usa) <sub>USA</sub> · [Blue Dragon Plus](games/B/blue-dragon-plus-japan) <sub>Japan</sub> · [Blue Dragon Plus](games/B/blue-dragon-plus-usa) <sub>USA</sub> · [Crazy Machines](games/Z/z148-crazy-machines) <sub>USA</sub> · [Devil Survivor 2](games/D/devil-survivor-2) <sub>Japan</sub> · [Diner Dash - Sizzle & Serve](games/Z/z149-diner-dash-sizzle-serve) <sub>USA</sub> · [Disgaea DS](games/D/disgaea-ds) <sub>USA</sub> · [Dr Kawashima's Brain Training - How Old Is Your Brain](games/D/dr-kawashima-s-brain-training-how-old-is) <sub>Europe</sub> · [Dragon Ball Z - Supersonic Warriors 2](games/D/dragon-ball-z-supersonic-warriors-2) <sub>USA</sub> · [Dragon Quest Monsters - Joker 2 - Professional [b]](games/D/dragon-quest-monsters-joker-2-pro) <sub>Japan</sub> · [Gakuen Alice - Waku Waku Happy Friends](games/G/gakuen-alice-waku-waku-happy-friends) <sub>Japan</sub> · [Giana Sisters DS](games/Z/z150-giana-sisters-ds) <sub>USA</sub> · [GoldenEye - Au Service du Mal](games/G/goldeneye-au-service-du-mal) <sub>France</sub> · [GoldenEye - Rogue Agent](games/G/goldeneye-rogue-agent) <sub>USA</sub> · [Harry Potter and the Deathly Hallows - Part 1](games/H/harry-potter-and-the-deathly-hallows-par) <sub>USA</sub> · [Harry Potter and the Goblet of Fire](games/H/harry-potter-and-the-goblet-of-fire) <sub>Europe</sub> · [Higurashi no Naku Koro ni Kizuna III - Daisankan - Rasen [b]](games/H/higurashi-no-naku-koro-ni-kizuna-iii-dai) <sub>Japan</sub> · [How to Train Your Dragon](games/H/how-to-train-your-dragon) <sub>Europe</sub> · [Iron Man 2](games/I/iron-man-2) <sub>USA</sub> · [Kuruma de DS](games/Z/z181-kuruma-de-ds) <sub>Japan</sub> · [LEGO Star Wars II - The Original Trilogy](games/L/lego-star-wars-ii-the-original-trilo-eu) <sub>Europe</sub> · [Luminous Arc](games/L/luminous-arc) <sub>Europe</sub> · [Lunar - Genesis](games/L/lunar-genesis) <sub>Europe</sub> · [Lunar Knights](games/L/lunar-knights) <sub>Europe</sub> · [Mario & Luigi - Partners in Time](games/M/mario-luigi-partners-in-time) <sub>Europe</sub> · [Mario Party DS](games/M/mario-party-ds) <sub>Europe</sub> · [Myst](games/M/myst) <sub>USA</sub> · [Nintendogs - Best Friends](https://github.com/liolu/nintendogs/tree/main/versions/AD5E) <sub>(own repository)</sub> <sub>USA</sub> · [Nintendogs - Chihuahua & Chingudeul](https://github.com/liolu/nintendogs/tree/main/versions/AD2K) <sub>(own repository)</sub> <sub>Korea</sub> · [Nintendogs - Chihuahua & Friends](https://github.com/liolu/nintendogs/tree/main/versions/AD2E) <sub>(own repository)</sub> <sub>USA</sub> · [Nintendogs - Chihuahua & Friends](https://github.com/liolu/nintendogs/tree/main/versions/AD2J) <sub>(own repository)</sub> <sub>Japan</sub> · [Nintendogs - Chihuahua & Friends](https://github.com/liolu/nintendogs/tree/main/versions/AD2P) <sub>(own repository)</sub> <sub>Europe</sub> · [Nintendogs - Dachshund & Chingudeul](https://github.com/liolu/nintendogs/tree/main/versions/ADGK) <sub>(own repository)</sub> <sub>Korea</sub> · [Nintendogs - Dachshund & Friends](https://github.com/liolu/nintendogs/tree/main/versions/ADGP) <sub>(own repository)</sub> <sub>Europe</sub> · [Nintendogs - Lab & Friends](https://github.com/liolu/nintendogs/tree/main/versions/AD3E) <sub>(own repository)</sub> <sub>USA</sub> · [Nintendogs - Labrador & Chingudeul](https://github.com/liolu/nintendogs/tree/main/versions/AD3K) <sub>(own repository)</sub> <sub>Korea</sub> · [Nintendogs - Labrador & Friends](https://github.com/liolu/nintendogs/tree/main/versions/AD3P) <sub>(own repository)</sub> <sub>Europe</sub> · [Nintendogs - Miniature Dachshund & Friends](https://github.com/liolu/nintendogs/tree/main/versions/ADGJ) <sub>(own repository)</sub> <sub>Japan</sub> · [Nintendogs - Shiba & Friends](https://github.com/liolu/nintendogs/tree/main/versions/AD3J) <sub>(own repository)</sub> <sub>Japan</sub> · [Nobunaga no Yabou DS](games/Z/z177-nobunaga-no-yabou-ds) <sub>Japan</sub> · [Plants vs. Zombies](games/P/plants-vs-zombies) <sub>USA</sub> · [Plants vs. Zombies (MSL)](games/P/plants-vs-zombies-eu) <sub>Europe</sub> · [Plants vs. Zombies (Rondomedia)](games/P/plants-vs-zombies-eu-2) <sub>Europe</sub> · [Pokemon - Black Version (NDSi Enhanced) [b]](games/P/pokemon-black) <sub>USA, Europe</sub> · [Pokemon - Black Version 2 (NDSi Enhanced) [b]](games/P/pokemon-black-version-2) <sub>USA, Europe</sub> · [Pokemon - Diamond Version](games/P/pokemon-diamond-usa) <sub>USA</sub> · [Pokemon - HeartGold Version](games/P/pokemon-heartgold-usa) <sub>USA</sub> · [Pokemon - Version Platine [b]](games/P/pokemon-version-platine) <sub>France</sub> · [Pokemon Card Game - Asobikata DS](games/Z/z085-pokemon-card-game-asobikata-ds) <sub>Japan</sub> · [Pokemon Dash](games/P/pokemon-dash-eu) <sub>Europe</sub> · [Pokemon Dash](games/P/pokemon-dash-jp) <sub>Japan</sub> · [Pokemon Dash](games/P/pokemon-dash-kor) <sub>Korea</sub> · [Pokemon Mystery Dungeon - Blue Rescue Team](games/P/pokemon-mystery-dungeon-blue-rescue-team) <sub>Europe</sub> · [Pokemon Mystery Dungeon - Explorers of Time](games/P/pokemon-mystery-dungeon-explorers-of-tim) <sub>Europe</sub> · [Pokemon Plus - Nobunaga no Yabou (NDSi Enhanced) [b]](games/P/pokemon-plus-nobunaga-no-yabou) <sub>Japan</sub> · [Radiant Historia](games/R/radiant-historia) <sub>USA</sub> · [Rayman DS](games/R/rayman-ds) <sub>Europe</sub> · [Ryuusei no Rockman - Leo](games/R/ryuusei-no-rockman-leo) <sub>Japan</sub> · [Sakura Note - Ima ni Tsunagaru Mirai [b]](games/S/sakura-note-ima-ni-tsunagaru-mirai) <sub>Japan</sub> · [Spider-Man - Shattered Dimensions](games/S/spider-man-shattered-dimensions) <sub>Europe</sub> · [Tales of Innocence](games/T/tales-of-innocence-jp) <sub>Japan</sub> · [Tales of Innocence](games/T/tales-of-innocence) <sub>Japan</sub> · [The Legend of Zelda - Phantom Hourglass](games/L/legend-of-zelda-the-phantom-hourglass) <sub>Europe</sub> · [The Sims 2 - Castaway](games/S/sims-2-the-castaway) <sub>USA</sub> · [The Urbz - Sims in the City](games/U/urbz-the-sims-in-the-city) <sub>USA</sub> · [Tomodachi Collection [b]](games/T/tomodachi-collection) <sub>Japan</sub> · [Toy Shop Tycoon](games/T/toy-shop-tycoon) <sub>Europe</sub> · [Toy Story 3 (NDSi Enhanced)](games/T/toy-story-3-eu) <sub>Europe</sub> · [Valkyrie Profile - Covenant of the Plume](games/V/valkyrie-profile-covenant-of-the-plume) <sub>Europe</sub> · [WarioWare - Touched!](games/W/warioware-touched) <sub>Europe</sub> · [Wizardry - Boukyaku no Isan](games/W/wizardry-boukyaku-no-isan) <sub>Japan</sub> · [Zelda no Densetsu - Mugen no Sunadokei](games/Z/zelda-no-densetsu-mugen-no-sunadokei) <sub>Japan</sub>

</details>

<sub>Numbers of the [progress tracker](https://liolu.github.io/All-nds-decomp-games/) on 2026-12-19 (`python nds.py readme` rewrites this part).</sub>
<!-- games:end -->

A game not in this list is not started yet: `python nds.py search <title>` finds it in the catalogue and
`python nds.py new <your ROM>` starts it.

## Play the games

You don't need to build anything to play: install **[Nds Game Studio](https://github.com/liolu/nds-game-studio/releases/latest)**
(Windows, macOS, Linux), drop your ROMs in its window and press **Play**. Its "Compatible games" button lists what
starts today; most games are still experimental.

## Work on one game without downloading the others

```shell
git clone --filter=blob:none --sparse https://github.com/liolu/All-nds-decomp-games
cd All-nds-decomp-games
python nds.py setup                         # Python packages of the tools (once)
python nds.py get heroes-of-mana            # downloads games/H/heroes-of-mana/ only
python nds.py rom heroes-of-mana my.nds     # checks your ROM (SHA-1) and puts it in place
python nds.py build heroes-of-mana          # downloads the compilers the first time, rebuilds the ROM
python nds.py match heroes-of-mana worklist # functions left, smallest first
```

Everything else (how to match a function, the rules of a pull request, how to start a new game) is in
[CONTRIBUTING.md](CONTRIBUTING.md).

## Layout

| Folder | What |
|---|---|
| `games/<LETTER>/<game>/` | one game: `config/` (dsd: symbols, delinks), `src/`, `include/`, `game.toml` (compiler settings), its README and AGENTS.md |
| `tools/` | the build tools, one copy for every game (`configure.py`, `match.py`, ROM rebuild, `new_game.py`) |
| `catalog/games.tsv` | every Nintendo DS game of the No-Intro set: game code, SHA-1, folder here if started |
| `docs/` | compiler notes, troubleshooting, automation |
| `nds.py` | the helper above |

## Thanks

[dsd](https://github.com/AetiasHax/ds-decomp) (delinking and ROM rebuild), [objdiff](https://github.com/encounter/objdiff),
[m2c](https://github.com/matt-kempster/m2c), [ByteMatch](https://bytematch.dev) (progress pages).
Games are made with [DS Decomp Studio](https://github.com/liolu/ds-decomp-studio).

License: CC0 1.0 (the code of this repository; the games belong to their owners).
