<div align="center">

# All NDS decomp games

**English** · [Français](README.fr.md)

**Nintendo DS games, decompiled byte for byte. Then played natively on PC.**

[![Games](https://img.shields.io/badge/games-100%2B-3b5ba5)](#games)
[![Play them](https://img.shields.io/badge/play%20them-Nds%20Game%20Studio-2e8b57)](https://github.com/liolu/nds-game-studio)
[![License CC0](https://img.shields.io/badge/license-CC0%201.0-2b2f3a)](LICENSE)

<a href="https://github.com/liolu/nds-game-studio">
<img src="https://github.com/liolu/nds-game-studio/raw/experimental/docs/media/native-grid.gif" alt="DS games running natively in Nds Game Studio" width="100%">
</a>

<sub>Games of this repository running natively on PC in <a href="https://github.com/liolu/nds-game-studio">Nds Game Studio</a>: no emulator.</sub>

### [▶ Play them with Nds Game Studio](https://github.com/liolu/nds-game-studio)

[Download Nds Game Studio](https://github.com/liolu/nds-game-studio/releases/latest) · [Work on a game](#work-on-one-game-without-downloading-the-others) · [Games](#games)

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

## Games

**Live progress of every game: [liolu.github.io/All-nds-decomp-games](https://liolu.github.io/All-nds-decomp-games/)** (code, functions and data matched, with the history of each game), rebuilt from the committed reports by `tools/tracker.py` on every push.

Progress of each game (`python nds.py readme` rewrites this table). A game not in this list is not started yet:
`python nds.py search <title>` finds it in the catalogue and `python nds.py new <your ROM>` starts it.

<!-- games:start -->
112 games in this repository (57 with matched code), 3 in their own repository.

| Game | Code | Code matched | Data | Functions | Progress page |
|---|---|---|---|---|---|
| [Tom and Jerry Tales](games/T/tom-and-jerry-tales) | AJTP | 97.47% | 100.00% | 1924/1932 | [ByteMatch](https://bytematch.dev/liolu/tom-and-jerry-tales-decomp) |
| [Heroes of Mana](games/H/heroes-of-mana) | AHEP | 62.75% | 100.00% | 8312/9272 | [ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) |
| [Rayman - Raving Rabbids](games/R/rayman-rr) |  | 53.13% | 100.00% | 2823/3608 | [ByteMatch](https://bytematch.dev/liolu/Rayman-RR-usa-decomp) |
| [Heroes of Mana](games/H/heroes-of-mana-usa) | AHEE | 41.68% | 99.57% | 7058/9266 | [ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) |
| [Spider-Man 2](games/S/spider-man-2-usa) | AS2E | 38.68% | 99.85% | 1679/2837 |  |
| [Seiken Densetsu - Heroes of Mana](games/S/seiken-densetsu-heroes-of-mana) | AHEJ | 36.72% | 99.58% | 6098/9211 | [ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) |
| [Ultimate Spider-Man](games/U/ultimate-spider-man) | AUSF | 33.63% | 2.07% | 2563/4593 | [ByteMatch](https://bytematch.dev/liolu/ultimate-spider-man-decomp) |
| [Cooking Mama](games/C/cooking-mama) | ACCE | 33.40% | 0.00% | 1571/2553 | [ByteMatch](https://bytematch.dev/liolu/cooking-mama-decomp) |
| [Resident Evil - Deadly Silence](games/R/resident-evil-deadly-silence) | ABHE | 31.40% | 100.00% | 3797/5826 | [ByteMatch](https://bytematch.dev/liolu/resident-evil-deadly-silence-decomp) |
| [Pokemon Dash](games/P/pokemon-dash) | APDE | 31.28% | 97.22% | 2336/3280 | [ByteMatch](https://bytematch.dev/liolu/pokemon-dash-decomp) |
| [Game de Demashita! Powerpuff Girls Z](games/P/powerpuff-girls-z) | YPPJ | 26.19% | 100.00% | 1497/2362 | [ByteMatch](https://bytematch.dev/liolu/powerpuff-girls-z-decomp) |
| [Farm Frenzy - Animal Country](games/F/farm-frenzy) | BFZE | 26.15% | 1.89% | 879/1210 | [ByteMatch](https://bytematch.dev/liolu/farm-frenzy-decomp) |
| [Sudokumaniacs](games/S/sudokumaniacs) | AQMP | 25.95% | 0.00% | 419/706 |  |
| [Blue Dragon - Awakened Shadow](games/B/blue-dragon-awakened-shadow) | YBUD | 24.08% | 7.55% | 5515/11801 | [ByteMatch](https://bytematch.dev/liolu/blue-dragon-awakened-shadow-decomp) |
| [SimCity - Creator [b]](games/S/simcity-creator) | YC2P | 22.37% | 100.00% | 3643/6582 |  |
| [Madagascar](games/M/madagascar) | AMGP | 22.12% | 0.00% | 1806/3445 |  |
| [Children of Mana](games/C/children-of-mana) | ASEE | 21.86% | 8.86% | 4646/9012 |  |
| [Dragon Ball - Origins](games/D/dragon-ball-origins) | CDZP | 21.07% | 99.86% | 3064/5120 | [ByteMatch](https://bytematch.dev/liolu/dragon-ball-origins-decomp) |
| [Luminous Arc 2](games/L/luminous-arc-2) | YL2P | 18.87% | 0.00% | 2898/7445 |  |
| [Zoo Keeper](games/Z/zoo-keeper) | AZKP | 18.57% | 3.12% | 823/2207 |  |
| [Dragon Ball Z - Attack of the Saiyans](games/D/dragon-ball-z-attack-of-the-saiyans) | BRPP | 17.83% | 95.73% | 1128/2129 |  |
| [Zoo Tycoon DS](games/Z/zoo-tycoon-ds) | AZTP | 14.90% | 1.66% | 773/1354 |  |
| [Spyro - Shadow Legacy](games/S/spyro-shadow-legacy) | ASSE | 14.65% | 0.00% | 1796/3698 | [ByteMatch](https://bytematch.dev/liolu/spyro-shadow-legacy-decomp) |
| [Need for Speed - Underground 2](games/N/need-for-speed-underground-2) | AUGE | 13.48% | 0.38% | 722/2148 |  |
| [MySims](games/M/mysims) | AQIE | 12.03% | 0.00% | 2610/6822 | [ByteMatch](https://bytematch.dev/liolu/mysims-decomp) |
| [Thrillville - Off the Rails](games/T/thrillville-off-the-rails) | YTVE | 11.64% | 0.00% | 2948/9904 |  |
| [Code Lyoko](games/C/code-lyoko) | AL5E | 11.09% | 0.00% | 2129/7475 | [ByteMatch](https://bytematch.dev/liolu/code-lyoko-decomp) |
| [Spore Creatures](games/S/spore-creatures) | YSPE | 10.83% | 19.69% | 3585/12009 |  |
| [Harvest Moon DS](games/H/harvest-moon-ds) | ABCE | 10.45% | 0.00% | 2736/5135 | [ByteMatch](https://bytematch.dev/liolu/harvest-moon-ds-decomp) |
| [Pokemon Ss](games/P/pokemon-version-argent-soulsilver) | IPGF | 9.74% | 3.19% | 3604/34146 |  |
| [Spider-Man - Web of Shadows](games/S/spider-man-web-of-shadows) | CS5X | 9.67% | 0.00% | 2503/5848 | [ByteMatch](https://bytematch.dev/liolu/spider-man-web-of-shadows-decomp) |
| [Simpsons Game, The](games/S/simpsons-game) | YSZE | 9.31% | 100.00% | 2998/8971 | [ByteMatch](https://bytematch.dev/liolu/simpsons-game-decomp) |
| [Simanimals](games/S/simanimals) | CM3P | 8.95% | 99.24% | 763/2925 |  |
| [Eyeshield 21 - Max Devil Power!](games/E/eyeshield-21) | AE4J | 6.99% | 5.36% | 3183/21941 | [ByteMatch](https://bytematch.dev/liolu/eyeshield-21-decomp) |
| [Livly Garden](games/L/livly-garden) | BLIJ | 5.76% | 0.00% | 1285/9015 | [ByteMatch](https://bytematch.dev/liolu/livly-garden-decomp) |
| [Battle of Giants - Dinosaurs](games/B/battle-of-giants-dinosaurs) | CD5E | 5.41% | 23.09% | 967/10537 |  |
| [Star Wars - Lethal Alliance](games/S/star-wars-lethal-alliance) | AWUP | 4.58% | 0.00% | 1306/8570 |  |
| [Pokemon Ranger](games/P/pokemon-ranger) | ARGE | 4.21% | 0.00% | 1104/7305 |  |
| [Crafting Mama](games/C/crafting-mama) | BQ8E | 3.77% | 0.00% | 1294/6425 |  |
| [TV Anime Fairy Tail - Gekitou! Madoushi Kessen](games/F/fairy-tail-madoushi) | BH6J | 2.55% | 100.00% | 1361/11097 | [ByteMatch](https://bytematch.dev/liolu/fairy-tail-madoushi-decomp) |
| [Professor Layton and the Spectre's Call](games/P/professor-layton-and-the-spectre-s-call) | BLFP | 2.37% | 0.00% | 568/8431 |  |
| [Star Wars - Episode III - Revenge of the Sith](games/S/star-wars-episode-iii-revenge-of-the-sit) | ASTP | 2.35% | 0.00% | 805/6519 |  |
| [Blue Dragon Plus](games/B/blue-dragon-plus) | YYBP | 2.13% | 1.10% | 642/16141 |  |
| [Original Story from Fairy Tail - Gekitotsu! Kardia Daiseidou](games/F/fairy-tail-kardia) | TFTJ | 2.06% | 100.00% | 1473/12900 | [ByteMatch](https://bytematch.dev/liolu/fairy-tail-kardia-decomp) |
| [Shrek - Forever After (NDSi Enhanced)](games/S/shrek-forever-after) | VSKV | 1.92% | 4.00% | 116/12254 |  |
| [Clubhouse Games](games/C/club-house-games) | ATDE | 1.79% | 79.05% | 613/8316 |  |
| [Viva Pinata - Pocket Paradise](games/V/viva-pinata-pocket-paradise) | CP3E | 1.24% | 6.48% | 162/6803 |  |
| [SaGa 3 - Jikuu no Hasha - Shadow or Light](games/S/saga-3-jikuu-no-hasha-shadow-or-light) | BZ3J | 0.91% | 0.00% | 163/10835 |  |
| [Star Wars - The Clone Wars - Republic Heroes](games/S/star-wars-the-clone-wars-republic-heroes) | BW9E | 0.68% | 0.00% | 89/6667 |  |
| [Dawn of Heroes](games/D/dawn-of-heroes) | CIEE | 0.63% | 0.00% | 94/9694 |  |
| [Spider-Man 2](games/S/spider-man-2-eu) | AS2P | 0.56% | 0.61% | 48/2847 |  |
| [Wheel of Fortune [b]](games/W/wheel-of-fortune) | BW7E | 0.39% | 2.36% | 54/7392 |  |
| [Super Mario 64 DS](games/S/super-mario-64-ds) | ASMP | 0.28% | 7.52% | 375/11391 |  |
| [Penguins of Madagascar, The (NDSi Enhanced)](games/P/penguins-of-madagascar-the) | VPEV | 0.26% | 2.30% | 77/8880 |  |
| [Settlers, The](games/T/the-settlers) | AUZE | 0.06% | 0.00% | 16/3932 |  |
| [Advance Wars - Dual Strike](games/A/advance-wars-dual-strike) | AWRP | set up | | |  |
| [Age of Empires - Mythologies](games/A/age-of-empires-mythologies) | CEPP | set up | | |  |
| [Castlevania - Dawn of Sorrow](games/C/castlevania-dawn-of-sorrow) | ACVE | set up | | |  |
| [Castlevania - Order of Ecclesia](games/C/castlevania-order-of-ecclesia) | YR9E | set up | | |  |
| [Castlevania - Portrait of Ruin](games/C/castlevania-portrait-of-ruin) | ACBE | set up | | |  |
| [City Life DS](games/C/city-life-ds) | CTLP | set up | | |  |
| [Devil Survivor 2](games/D/devil-survivor-2) | TDVJ | set up | | |  |
| [Disgaea DS](games/D/disgaea-ds) | CDGE | set up | | |  |
| [Dr Kawashima's Brain Training - How Old Is Your Brain](games/D/dr-kawashima-s-brain-training-how-old-is) | ANDP | set up | | |  |
| [Dragon Ball Z - Supersonic Warriors 2](games/D/dragon-ball-z-supersonic-warriors-2) | A2SE | set up | | |  |
| [Gakuen Alice - Waku Waku Happy Friends](games/G/gakuen-alice-waku-waku-happy-friends) | YALJ | set up | | |  |
| [GoldenEye - Au Service du Mal](games/G/goldeneye-au-service-du-mal) | AGEF | set up | | |  |
| [GoldenEye - Rogue Agent](games/G/goldeneye-rogue-agent) | AGEE | set up | | |  |
| [Harry Potter and the Deathly Hallows - Part 1](games/H/harry-potter-and-the-deathly-hallows-par) | B7HE | set up | | |  |
| [Harry Potter and the Goblet of Fire](games/H/harry-potter-and-the-goblet-of-fire) | AHPP | set up | | |  |
| [Higurashi no Naku Koro ni Kizuna III - Daisankan - Rasen [b]](games/H/higurashi-no-naku-koro-ni-kizuna-iii-dai) | CHIJ | set up | | |  |
| [How to Train Your Dragon](games/H/how-to-train-your-dragon) | BHDP | set up | | |  |
| [Iron Man 2](games/I/iron-man-2) | B2IE | set up | | |  |
| [Legend of Zelda, The - Phantom Hourglass](games/L/legend-of-zelda-the-phantom-hourglass) | AZEP | set up | | |  |
| [LEGO Star Wars II - The Original Trilogy](games/L/lego-star-wars-ii-the-original-trilo-eu) | AL7P | set up | | |  |
| [LEGO Star Wars II - The Original Trilogy](games/L/lego-star-wars-ii-the-original-trilo-jp) | AL7J | set up | | |  |
| [Luminous Arc](games/L/luminous-arc) | ANIP | set up | | |  |
| [Lunar - Genesis](games/L/lunar-genesis) | ALUP | set up | | |  |
| [Lunar Knights](games/L/lunar-knights) | ALKP | set up | | |  |
| [Mario & Luigi - Partners in Time](games/M/mario-luigi-partners-in-time) | ARMP | set up | | |  |
| [Mario Party DS](games/M/mario-party-ds) | A8TP | set up | | |  |
| [Myst (Rev 1)](games/M/myst) | YMYE | set up | | |  |
| [Plants vs. Zombies](games/P/plants-vs-zombies) | BWBE | set up | | |  |
| [Plants vs. Zombies (MSL)](games/P/plants-vs-zombies-eu) | BWBY | set up | | |  |
| [Plants vs. Zombies (Rondomedia)](games/P/plants-vs-zombies-eu-2) | BWBX | set up | | |  |
| [Pokemon - Version Platine [b]](games/P/pokemon-version-platine) | CPUF | set up | | |  |
| [Pokemon B2](games/P/pokemon-black-version-2) | IREO | set up | | |  |
| [Pokemon Card Game - Asobikata DS](games/Z/z085-pokemon-card-game-asobikata-ds) | TBWJ | set up | | |  |
| [Pokemon Dash](games/P/pokemon-dash-eu) | APDP | set up | | |  |
| [Pokemon Dash](games/P/pokemon-dash-jp) | APDJ | set up | | |  |
| [Pokemon Dash](games/P/pokemon-dash-kor) | APDK | set up | | |  |
| [Pokemon Mystery Dungeon - Blue Rescue Team](games/P/pokemon-mystery-dungeon-blue-rescue-team) | APHP | set up | | |  |
| [Pokemon Mystery Dungeon - Explorers of Time](games/P/pokemon-mystery-dungeon-explorers-of-tim) | YFTP | set up | | |  |
| [Pokemon Plus - Nobunaga no Yabou (NDSi Enhanced) [b]](games/P/pokemon-plus-nobunaga-no-yabou) | VPYJ | set up | | |  |
| [Rayman - Raving Rabbids 2](games/R/rayman-raving-rabbids-2) | YRRE | set up | | |  |
| [Rayman DS](games/R/rayman-ds) | ARYP | set up | | |  |
| [Sakura Note - Ima ni Tsunagaru Mirai [b]](games/S/sakura-note-ima-ni-tsunagaru-mirai) | BSAJ | set up | | |  |
| [Sims 2, The](games/S/sims-2-the-usa) | ASJE | set up | | |  |
| [Sims 2, The - Castaway](games/S/sims-2-the-castaway) | YS2E | set up | | |  |
| [Sims 2, The - Pets](games/S/sims-2-the-pets) | A4OP | set up | | |  |
| [Spider-Man - Shattered Dimensions](games/S/spider-man-shattered-dimensions) | B3PP | 0.00% | 2.66% | 0/10145 |  |
| [Super Princess Peach](games/S/super-princess-peach) | ASPJ | set up | | |  |
| [Tales of Innocence](games/T/tales-of-innocence) | AYTJ | set up | | |  |
| [Toiinnocence](games/T/tales-of-innocence-jp) | AYTJ | set up | | |  |
| [Toy Shop Tycoon](games/T/toy-shop-tycoon) | YYTP | set up | | |  |
| [Toy Story 3 (NDSi Enhanced)](games/T/toy-story-3-eu) | VT3V | 0.00% | 2.81% | 0/5746 |  |
| [Urbz, The - Sims in the City](games/U/urbz-the-sims-in-the-city) | ASIE | set up | | |  |
| [Valkyrie Profile - Covenant of the Plume](games/V/valkyrie-profile-covenant-of-the-plume) | YVPP | set up | | |  |
| [Valkyrie Profile - Toga o Seou Mono](games/V/valkyrie-profile-toga-o-seou-mono) | YVPJ | set up | | |  |
| [WarioWare - Touched!](games/W/warioware-touched) | AZWP | set up | | |  |
| [Wizardry - Boukyaku no Isan](games/W/wizardry-boukyaku-no-isan) | BWYJ | set up | | |  |
| [Zelda no Densetsu - Mugen no Sunadokei](games/Z/zelda-no-densetsu-mugen-no-sunadokei) | AZEJ | set up | | |  |
| [LEGO Star Wars II: The Original Trilogy](https://github.com/liolu/lego-star-wars-ii-the-original-trilogy-decomp) (own repository) | | | | | [ByteMatch](https://bytematch.dev/liolu/lego-star-wars-ii-the-original-trilogy-decomp) |
| [The Sims 2](https://github.com/liolu/sims-2-the-decomp) (own repository) | | | | | [ByteMatch](https://bytematch.dev/liolu/sims-2-the-decomp) |
| [Nintendogs (every version)](https://github.com/liolu/nintendogs) (own repository) | | | | | [ByteMatch](https://bytematch.dev/liolu/nintendogs-dachshund-decomp) |
<!-- games:end -->

## Thanks

[dsd](https://github.com/AetiasHax/ds-decomp) (delinking and ROM rebuild), [objdiff](https://github.com/encounter/objdiff),
[m2c](https://github.com/matt-kempster/m2c), [ByteMatch](https://bytematch.dev) (progress pages).
Games are made with [DS Decomp Studio](https://github.com/liolu/ds-decomp-studio).

License: CC0 1.0 (the code of this repository; the games belong to their owners).
