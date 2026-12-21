# Tom and Jerry Tales (DS) : guide de modding

*[English](modding.md) · Français · à jour au 2026-12-21*

Tom and Jerry Tales (DS, 2006) est **décompilé à 100 %** dans ses versions européenne et américaine, et la version
européenne tourne en natif sur PC dans [Nds Game Studio](https://github.com/liolu/nds-game-studio). Ce guide rassemble
ce qu'il faut pour le modder : par le code C, par les assets, ou par des mods du runtime natif.

Il s'adresse à des moddeurs à l'aise avec le C et la ligne de commande. Les chemins sont relatifs au dépôt
[All-nds-decomp-games](https://github.com/liolu/All-nds-decomp-games) (jeu EU : `games/T/tom-and-jerry-tales`) sauf
mention contraire. Ce qui n'est pas sûr est marqué **(non vérifié)** ; le reste vient des fichiers du dépôt ou des
journaux de travail du projet à la date ci-dessus.

Aucun asset du jeu n'est fourni : il faut votre propre ROM décryptée.

## Versions et état de la décompilation

La version EU sert de référence : elle a été décompilée en premier, et la version USA en a été portée (fichiers EU
copiés, symboles renommés en comparant les relocations, puis le reste à la main et par agents).

| Version | Code jeu | Dossier | ROM attendue (`extract/`) | SHA1 | Code matché | Données | Fonctions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| Europe | `AJTP` | `games/T/tom-and-jerry-tales` | `baserom_tom_and_jerry_tales_eu.nds` | `5c28f571b0df3cbb20b82514d93414f9186c291b` | 100,00 % | 100,00 % | 1932 / 1932 |
| USA | `AJTE` | `games/T/tom-and-jerry-tales-usa` | `baserom_tom_and_jerry_tales_usa_usa.nds` | `2cfea27055b6d8621b5d4f3a66b4f2eb82e3972b` | 100,00 % | 100,00 % | 1932 / 1932 |

Chiffres tirés du `README.md` de chaque dossier (tous deux mis à jour le 2026-12-01 par `match.py progress`). Une
fonction ne compte que si elle compile aux mêmes octets **et** que la ROM se reconstruit encore à l'identique. La
progression publique est sur [ByteMatch](https://bytematch.dev/liolu/tom-and-jerry-tales-decomp) ; la version USA y est
une « version » du projet EU. Le titre de la ROM est `TOMJERRYTALE` dans les deux.

Ce que « 100 % » veut dire pour un moddeur :

- **Chaque fonction se compile depuis du C ou depuis de l'assembleur autorisé**, mais **84,68 % du code EU est la
  sortie brute de m2c** (`src/auto/`, 1301 fichiers) : il se recompile à l'identique, mais les fonctions propres au jeu
  s'appellent encore `func_0200xxxx` et leurs globales `data_0206xxxx`. Du C juste, pas encore du C lisible. Dans le
  dossier USA cette part est de 99,48 % (le portage a presque tout mis dans `src/auto/`).
- Les bibliothèques sont séparées dans le dossier EU : NitroSDK (`src/nitro/`, 340 fonctions), NitroSystem
  (`src/nnsys/`, tas et lecteur de son), MSL (`src/msl/`), petits fichiers de bibliothèque (`src/lib/`), plus 88
  fonctions reprises d'autres décompilations (`src/donor/`).
- `src/data/` (1373 fichiers) contient les données initialisées et le `.bss`, générés à l'octet près.
- Une part notable du code reste en assembleur : voir « Fonctions laissées en assembleur » plus bas.
- Compilateur : Metrowerks `mwccarm` 2.0/sp1p5 en `-O4,p` par défaut (`game.toml`, `lang = "c"`). 380 fichiers sont
  compilés autrement, listés dans `config/eu/compilers.txt` : surtout des fichiers du SDK en `-O4,p -lang c99 -ipa file
  -inline on,noauto`, 55 fichiers MSL avec `-Cpp_exceptions on` (seulement pour la table d'exceptions, le code est du
  C), les appels BIOS Thumb en `-thumb`, quelques fonctions en `-O1`/`-O2`/`-pragma "opt_propagation off"` et quelques
  fichiers du SDK en 1.2/sp2p3. Le jeu est en C ; aucun code C++ n'a été trouvé.

## Organisation du code

Contrairement à la plupart des jeux DS, Tom and Jerry Tales n'a **aucun overlay** : tout le code ARM9 est dans le module
principal (`main`), plus l'ITCM et la DTCM. `config/eu/arm9/config.yaml` indique `overlays: []`. Chaque module a son
dossier dans `config/eu/arm9/` (`symbols.txt`, `delinks.txt`, `relocs.txt` ; `itcm/` et `dtcm/` pour les autoloads).
L'ARM7 n'est pas décompilé.

### Où sont les choses dans `main`

| Plage d'adresses | Contenu |
| --- | --- |
| 0x02000000-0x020007ff | zone sécurisée : appels BIOS du NitroSDK, petits bouts de 4 à 6 octets en Thumb (`Div`, `Sqrt`, `CpuSet`, `LZ77UnCompReadNormalWrite8bit`...) |
| 0x02000800-0x02000bff | `Entry` (crt0), `do_autoload`, `init_cp15`, `main` (0x02000b98) |
| 0x02000c00-0x02046763 | le code propre au jeu : **environ 980 fonctions, toutes nommées `func_<adresse>`** (une seule a un vrai nom) |
| 0x02046764-0x02063a00 | bibliothèques : NitroSystem (tas `NNSi_Fnd*`, lecteur de son `NNSi_Snd*`), NitroSDK (`OS_`, `GX_`, `FS_`, `CARD`, `SND_`, `WM_`...), MSL et runtime Metrowerks (`_dadd`, `_ll_udiv`...) |
| ITCM 0x01ff8000- | 33 fonctions : routines de matrices écrites à la main (`func_01ff8064`, `func_01ff8104`), maths 3D (quaternion vers matrice, point le plus proche sur un triangle ou une boîte, skinning), `OS_IrqHandler`, DMA |

La limite exacte entre la dernière fonction du jeu et la première fonction de bibliothèque n'est marquée nulle part
**(non vérifié)** : la plage ci-dessus vient du premier symbole de bibliothèque (`SetFirstObject`, 0x02046764).

### Noms de fonctions

Le jeu n'a **pas** été compilé avec `-profile` et ne garde aucun nom de débogage : les fonctions du jeu n'ont pas de nom.
Celles du SDK, de NitroSystem et de MSL ont été nommées d'après d'autres décompilations et les signatures du SDK
(`FS_OpenFile`, `G3i_LookAt_`, `MakeWaveData`, `OS_VSNPrintf`...). Pour trouver une fonction :
`config/eu/arm9/symbols.txt` (main) ou `config/eu/arm9/itcm/symbols.txt`, puis le fichier du même nom dans `src/`
(`src/auto/<nom>.c` pour la plupart).

### Headers (`include/`)

Il y a peu de headers partagés : les types découverts pendant le matching ont surtout été écrits **dans chaque fichier
C** (`typedef struct` locaux), pas dans `include/`.

| Fichier | Contenu |
| --- | --- |
| `m2c.h` | types de base (`s32` est un `long`, pas un `int` : dans certaines fonctions ça change le code que produit mwcc) |
| `m2c_protos.h` | prototypes générés pour tout le jeu (4312 lignes) |
| `engine.h` | vide (une ligne de commentaire) : l'endroit prévu pour les types partagés du jeu |

Rassembler les types locaux dans `include/engine.h` et les nommer est le premier chantier de lisibilité qui reste.

### Globales et fonctions connues

Elles viennent des fichiers C matchés et du travail sur le runtime natif ; les sens sont déduits du code.

| Symbole | Type | Sens |
| --- | --- | --- |
| `data_0206e9e8` | gestionnaire de caméra (`G` dans `src/auto/func_02002608.c`) | +0x04 mode de caméra (6 = regard direct, sans lissage), +0x06/+0x0A/+0x0C amplitude, amortissement et marche/arrêt du tremblement, **+0x10 pointeur vers l'objet caméra** |
| objet caméra (`*(data_0206e9e8 + 0x10)`) | `Obj` dans le même fichier | +0x14 vecteur haut, +0x2C position de l'œil, +0x68 cible, +0x74/+0x80/+0x8C objectifs lissés de l'œil, de la cible et du haut, +0x38 rotation de vue 3x3, +0xA0 angle de vue, +0xCC facteur de lissage, +0xD4 drapeau « projection changée » |
| `data_02064348` | `short[]`, 16 Ko | table sinus/cosinus (4096 paires, virgule fixe 4.12) utilisée par la caméra et la trigonométrie du jeu |
| `func_02002608` | 0x3F4 octets | **calcule la vue de la caméra à chaque image** : met à jour la projection si besoin, lisse œil/cible/haut, applique le tremblement, appelle `G3i_LookAt_` |
| `func_0204db74` | | réglage de la projection, appelé avec (sin, cos, 0x1555 = rapport 4/3, près, loin, 0x1000, 1, 0) : sans doute `G3i_PerspectiveW_` du SDK **(non vérifié)** |
| `func_01ff9df0` | ITCM | rapproche un vecteur d'un objectif selon un facteur (lissage de la caméra) **(déduit de son usage seulement)** |
| `func_020012c0` | | initialisation principale (registres GX, priorités des fonds) |
| `func_0200160c` | | alloue (par `func_01ff8000`) et vide un bloc de 0xD8 octets rangé à `data_0206e9e8 + 0x10` : l'objet caméra **(déduit du code)** |

Le reste (objets de Tom et Jerry, machines d'état des mini-jeux, chargement des niveaux) n'est **pas encore identifié**.

## Fonctions laissées en assembleur

La décompilation est à 100 %, mais certaines fonctions sont des fonctions `asm void` dans des fichiers C, matchées
instruction par instruction. Il y a trois groupes, chacun avec sa justification.

1. **Les fonctions à `swpb` (le plus gros groupe).** 254 fichiers EU portent le commentaire « Uses instructions the
   compiler never generates: written in assembly. » (243 dans `src/auto/`, les autres dans `src/nitro/os`,
   `src/nitro/mi`, `src/nitro/init`, `src/lib`, `src/msl`). Elles utilisent `swpb` (et ses formes conditionnelles
   `swpeqb`, `swpneb`...) pour écrire un octet de façon atomique ; mwccarm ne produit jamais cette instruction, ni depuis
   le C ni depuis l'asm en ligne (essayé avec 1.2 et 2.0), donc la règle du studio (`AGENTS.md` règle 3 : asm seulement
   pour les instructions que le compilateur ne produit jamais) les autorise. Le même groupe dans le dossier USA :
   268 fichiers. Exemple : `src/auto/func_0200160c.c`. Pourquoi le jeu d'origine passe par `swpb` pour de simples
   écritures d'octets n'est **pas connu** (une macro d'écriture atomique dans les sources d'origine est la supposition).
2. **`config/asm_allowed.txt`** : deux noms seulement, `func_01ff8064` et `func_01ff8104`, routines de matrices en ITCM
   écrites à la main (8 registres r4-r11 empilés, `ip` servant d'accumulateur 64 bits, `smull`/`smlal` entrelacés à la
   main, retour par `pop {r4-r11}` + `bx lr`, ce que mwcc ne produit jamais). Ajoutées avec l'accord de l'utilisateur
   le 2026-12-01 après des dizaines d'essais en C. Le `config/asm_allowed.txt` de la version USA liste les deux mêmes
   fonctions (mêmes octets).
3. **Les routines de bibliothèque écrites en assembleur à l'origine**, chacune avec un commentaire `// ASM:` qui cite la
   décompilation publique qui le prouve : runtime Metrowerks `_dadd`, `_ddiv` (avec sa table d'inverses de 256 octets
   en mots `dcd`), `_fadd`, `_ll_mod`, `_ll_udiv`, `_u32_div_f`, et `MTX_RotY33_` (`func_0204b070`, Thumb). Aussi
   `Entry` du crt0, `OS_IrqHandler_ThreadSwitch` et les appels BIOS en Thumb.

Pour un moddeur : une fonction `asm` se modifie comme n'importe quel fichier assembleur (syntaxe ARM d'avant UAL :
`swpeqb`, `ldrneh`, `ldmeqia`), ou se remplace par du C ordinaire. Le C ne redonnera pas les mêmes octets, ce qui ne
gêne pas un mod mais fait échouer la vérification SHA1.

## Rebuild de la ROM

La ROM se reconstruit à l'octet près depuis le C avec `ninja` ; une ROM modifiée se construit de la même façon, seule
la vérification SHA1 finale échoue alors (c'est normal).

### Première fois (sans télécharger les autres jeux)

```shell
git clone --filter=blob:none --sparse https://github.com/liolu/All-nds-decomp-games
cd All-nds-decomp-games
python nds.py setup                                  # paquets Python des outils (une fois)
python nds.py get tom-and-jerry-tales                # récupère seulement games/T/tom-and-jerry-tales/
python nds.py rom tom-and-jerry-tales ma_rom.nds     # vérifie le SHA1 et range la ROM dans extract/
python nds.py build tom-and-jerry-tales              # télécharge les compilateurs la première fois, reconstruit la ROM
```

Pour la version USA, pareil avec `tom-and-jerry-tales-usa` (le README USA donne `nds.py build` et `nds.py match` ; pas
essayé pour ce guide).

### À la main, dans `games/T/tom-and-jerry-tales`

```shell
python ../../../tools/configure.py eu   # écrit build.ninja (extrait la ROM avec dsd si besoin)
ninja                                    # compile, lie, construit tom_and_jerry_tales_eu.nds, puis objdiff + check + sha1
ninja rom                                # la ROM seule (pratique quand le code est modifié)
python ../../../tools/match.py status    # état de la décompilation
```

(USA : `configure.py usa`, sortie `tom_and_jerry_tales_usa_usa.nds`.)

- Sortie : `tom_and_jerry_tales_eu.nds` à la racine du dossier du jeu ; objets et binaires dans `build/eu/`.
- Fichiers extraits de la ROM : `extract/eu/` (`files/`, en-tête, bannière...). Jamais commités.
- Outils : `dsd`, `mwccarm`, `objdiff`, `sjiswrap`, téléchargés par le build. Sous Linux/macOS : `configure.py -w
  <wine ou wibo>`.
- **Piège connu** : Tom and Jerry a été matché avec un `dsd-dsi.exe` compilé à la main (fork `liolu/ds-decomp`) posé
  dans le dossier du jeu, que `configure.py` préfère quand il est là. Il écrit le marqueur de données `$d` dans `_ddiv` ;
  avec le `dsd` ordinaire, objdiff donnait 88 % sur cette fonction alors que la ROM était identique (vu sur le portage
  USA). `game.toml` n'a pas de clé `dsd = "dsi-enhanced"`, donc un clone neuf prend le `dsd` ordinaire : que la
  vérification du build passe alors n'est **pas vérifié**. La ROM elle-même n'est pas touchée.
- `tools/rom_build.py` enveloppe `dsd rom build` et corrige ce que dsd ne reconstruit pas à l'identique (bannière,
  taille de cartouche, zones inutilisées, CRC de la zone sécurisée). Il prend ces octets dans `extract/baserom_*.nds` :
  gardez-y la ROM d'origine.
- `tools/ld_align.py` enveloppe l'éditeur de liens : il garde les appels BIOS Thumb de la zone sécurisée à leurs
  adresses alignées sur 2 octets et injecte les constantes de lien de `config/eu/arm9/lcf_symbols.txt`
  (`SDK_IRQ_STACKSIZE`, `SDK_SYS_STACKSIZE`...).
- Le C doit rester en ASCII (`sjiswrap` lit les sources en Shift-JIS) : commentaires en anglais, pas d'accents dans
  `src/` et `include/`.

### Modifier le code

1. Trouver la fonction (`symbols.txt` -> `src/auto/<nom>.c`) et la modifier.
2. `ninja rom` : la ROM modifiée sort. Sans overlays, une fonction qui grossit décale simplement tout ce qui la suit dans
   `main` ; l'éditeur de liens et dsd recalculent les adresses.
3. Essayer dans un émulateur, ou dans Nds Game Studio à la place de votre ROM (le runtime natif traduit l'ARM de la ROM
   qu'on lui donne, voir plus bas).

Limite : `main` grandit vers le tas et le `.bss` (environ 1,3 Mo de `.bss` dans `src/data/`) ; la place qui reste avant
de déborder sur l'arène n'est **pas mesurée**.

## Formats de fichiers et assets

La ROM EU contient **3139 fichiers** (31 Mo) dans une arborescence NitroFS ordinaire, aux noms lisibles. La plupart
sont compressés (LZ77 et, pour certains `.z`, Huffman puis LZ). Les lecteurs Tom and Jerry de l'explorateur d'assets
de Nds Game Studio (F6) ne dépendent pas du code du jeu : ils se déclenchent sur les extensions `.z`, `.anm` et `.xof`
(`crates/nitro/src/g2d.rs`, `crates/nitro/src/gx_mesh.rs`, `crates/engine/src/asset_scan.rs`, branche `experimental`).
Combien des 3139 fichiers F6 montre comme regardables n'est **pas compté**.

### Fichiers de la ROM (`extract/eu/files/`)

| Dossier | Fichiers | Taille | Contenu |
| --- | --- | --- | --- |
| `characters/<nom>/` | 930 | 19 Mo | 101 personnages et objets animés : `<nom>.skl` (squelette), `<nom>0.skn` (maillage skinné), `<nom>_<action>.anm` (animations, par ex. `broom_broomhit_hit.anm`) |
| `world/` | 372 (+ sous-dossiers) | 5,6 Mo en tout | pièces et mini-jeux : `NN_<pièce>.iof` (description du niveau, texte), `NN_<pièce>.xof` (matériaux du maillage, texte), variantes `_brk`, `_spd`, `_time`, `_intro`, `_outro` |
| `world/mesh/` | 203 | | maillages du monde `NN_<pièce>.z` ; collision `_colNodes.z`, `_colTriData.z`, `_colTriList.z`, `_colVerts.z` |
| `world/tex/` | 524 | | textures `.z` des maillages |
| `world/splines/` | 36 | | chemins `.spl` |
| `world/structor3/` (`dsmat/`, `dsps/`) | 34 + 47 + 64 | | matériaux et effets de particules (`fx_smoke`, `fx_spark`...) |
| `structor3/` (`adf/`, `cdf/`, `wdf/`) | 374 | 451 Ko | fichiers de définition `.adf`, `.cdf`, `.wdf` |
| `images/` | 313 | 1,8 Mo | écrans 2D en `.z` : `Frontend/` (menus, `main_touch_NN.z`), `HUD/`, `Hub/`, `Pause/`, `fonts/`, `loading/`, `results/` |
| `cutscns/` | 231 | 334 Ko | `cutscn1.cut` et `3D/*.seq` (séquences de cinématiques, par ex. `bed5_open.seq`) |
| `text/` | 7 | 120 Ko | `english.dat`, `french.dat`, `german.dat`, `italian.dat`, `spanish.dat`, `japanese.dat`, `debug.dat` |
| `wm_icons/` | 9 | 13 Ko | icônes de signal sans fil (`.z`) |
| `sound_data.sdat` | 1 | 3,4 Mo | SDAT Nitro standard : séquences SSEQ, banques, ondes |

Par extension : 1049 `.z`, 721 `.anm`, 236 `.adf`, 230 `.seq`, 212 `.iof`, 156 `.xof`, 109 `.skn`, 100 `.skl`,
99 `.cdf`, 36 `.spl`, 28 `.wdf`, 23 `.dat`, 16 `.tbl`, plus quelques fichiers sans extension.

### Formats décrits

- **`.iof` et `.xof`** : texte brut écrit par les outils des développeurs (« Created by WorldMaker », « Created by
  DSexporter »). Un `.iof` inclut son `.xof` (`INCLUDE 01_kit.xof`), nomme son maillage de collision (`COLMESH 01_kit`)
  et liste des objets `STRUCTOR` avec des positions `POINT` (splines, repères de cinématique...). Un `.xof` nomme le
  maillage (`MESH 01_kit`) puis une ligne `STRUCTOR DSMAT <matériau>` par morceau du maillage. F6 les montre en texte ;
  les modifier, c'est éditer du texte.
- **Image `.z`** (une fois décompressée), trois formes, lues par `g2d::read_z_shape` :
    - sprite : u32 0 ou 1, largeur et hauteur (u16), attributs, taille des données (u32), tuiles (4 ou 8 bpp, selon la
      taille), puis un u32 et la palette ;
    - écran : u32 1, palette de 256 couleurs, taille du fond (u32, comme le registre de la DS : 0 = 256x256,
      1 = 512x256, 2 = 256x512, 3 = 512x512), entrées d'écran, nombre de tuiles (u32), tuiles de 64 octets ;
    - texture : format de texture de la DS (u8), 1 si la couleur 0 est transparente (u8), largeur et hauteur (u8
      chacune : 8 << n), pixels, puis 1 (u16), taille de la palette (u16), 0 (u32), palette.
- **Maillage du monde `.z`** (`world/mesh/NN_<pièce>.z`, lu par `gx_mesh::read_world_mesh`) : échelle en 20.12 (u32),
  2 u16, une boîte (6 i16), le nombre de morceaux à 0x14, une table des positions des morceaux à partir de 0x18. Chaque
  morceau : hauteur et profondeur de son centre (2 i32), un u32, sa boîte (6 i16), sa taille, puis des **commandes GX
  brutes** (la liste de commandes 3D de la DS). Le morceau *n* prend le *n*-ième matériau du `.xof`, dessiné avec
  `world/tex/<matériau>.z` (ou `world/tex/<nom>.z` sans son dernier `_suffixe`).
- **`.anm`** : en-tête (taille, 0), une table de positions dont la première entrée dit où finit la table, un bloc par
  animation. F6 liste les animations et leur nombre d'images ; elles ne sont **pas jouées**.

### Ce que F6 ne lit pas encore

- `.skl` et `.skn` (personnages) : aucun lecteur, donc les personnages ne s'affichent pas en 3D. La recherche
  automatique de paramètres propose « tuiles brutes » / « palette brute » pour un seul fichier chacun
  (`crates/engine/src/game_params_a_voir.tsv`) : ces propositions n'ont **jamais été regardées à l'œil** et sont
  sans doute fausses.
- `.adf` (proposé comme « palette + tuiles », 236 fichiers, pas regardé), `.cdf`, `.wdf`, `.tbl`, `.spl`, `.seq`,
  `.cut`.
- `text/*.dat` : une table de positions (premier u32 = 0x10D dans `english.dat`) suivie des chaînes ; la disposition
  exacte n'est **pas décodée** et F6 n'a pas de lecteur de textes pour Tom and Jerry.
- Les `.z` de `mesh/` qui ressemblent à des images sont des données de collision (`_col*.z`), pas des images.

## Runtime natif et mods de code

Tom and Jerry Tales EU (`AJTP`) tourne sur PC sans émulateur dans Nds Game Studio : le launcher traduit l'ARM de **votre**
ROM en C, le compile sur votre machine et branche des mods (`.dll` / `.dylib`) qui peuvent remplacer n'importe quelle
fonction du jeu. Il est marqué `playable` dans l'index du studio (`native/games/index.json`). **La version USA (`AJTE`)
n'a pas de runtime** : l'index n'a pas d'entrée `AJTE`.

### Le runtime de Tom and Jerry

- Source : `games/T/tom-and-jerry-tales/native/` (licence MIT, `VERSION` = 3), copie du runtime du studio. Le launcher
  télécharge la release `runtime-v3` de [liolu/tom-and-jerry-tales-decomp](https://github.com/liolu/tom-and-jerry-tales-decomp)
  (le dépôt propre du jeu, nommé dans l'index), puis génère le module depuis la ROM. Aucun code traduit n'est jamais
  publié.
- Recette : `native/games/AJTP.json.gz` = chaque fonction traduite `[adresse, taille, thumb, nom]` (**1930**
  fonctions) ; toutes ces adresses sont accrochables.
- Réglages dans `native/games/patches.json` : seulement `"arm_stack": true` (vraie pile ARM) et `"lift_parts": 4`
  (traduction en 4 parties). Pas de `gates`, pas d'accroches, pas de fonctions du SDK renommées : pas d'overlays, pas de
  vidéo, rien à contourner.
- Le code traduit n'utilise **pas** le C décompilé : le runtime traduit toujours l'ARM. Lancer avec le C (`--with-c`) a
  planté sur `func_0203e3f4` lors d'un premier essai (le C matché repose sur des comportements de mwcc) ; pas réessayé
  depuis que la décompilation est à 100 %.
- `playable` dans l'index veut dire qu'un joueur l'a essayé ; un script de touches (plus bas) mène jusqu'au niveau du
  gymnase ; le relevé automatique (`native/GAMES.md` du studio) dit « tourne, image 1140, affiche ». `--fixed-clock`
  donne les mêmes images à chaque passage pour ce jeu.

### Écrire un mod (`nds_mod.h`)

Un mod natif est une bibliothèque qui exporte `nds_mod_load(const nds_api *api, nds_mod *mod)`. Il ne voit que
`native/sdk/nds_mod.h` (API 1.0, MIT). Les grandes parties de la table `nds_api` :

| Groupe | Fonctions |
| --- | --- |
| Accroches | `hook(mod, adresse, remplacement, &original)` : remplace la fonction qui commence à `adresse` ; `hook_insn` (une instruction, registres modifiables, adresse déclarée dans `instruction_hooks`) ; `function_at` / `game_function` pour appeler le jeu |
| Mémoire DS | `read8/16/32`, `write8/16/32`, `memory(adresse)` ; jamais `*(u32 *)0x0206...` |
| Rappels | `on_frame` (VBlank), `on_gx` (commandes 3D), `on_polygon` (sommets après projection), `on_present` (images finales, dessinables), `on_audio`, `on_io_read`, `on_io_write`, `on_irq`, `on_rom_read` |
| Entrées | `input` (boutons DS, stylet, souris, clavier HID `NDS_KEY_*`), `take_input`, `capture_mouse` (F7 rend le curseur), `notice` |
| Divers | `log`, `fail`, `setting` (réglages déclarés dans `nds-mod.json`), `runtime("nom")` |

Chaque fonction traduite a la signature `nds_fn` : `r0`-`r3` puis 10 mots de pile, retour dans `r0`/`r1`. Partir du
modèle `native/sdk/template/` du studio (`nds-mod.json` avec `"format": 2`, `"type": "native"`, `"api": "1.0"`,
`build.sh windows-x86_64`) et lire `native/sdk/docs/fr/` (ou `docs/en/` : `getting-started.md`,
`finding-addresses.md`, `testing.md`, `scripts.md` pour les mods Luau sans compilateur). La copie du SDK dans le jeu
(`games/T/tom-and-jerry-tales/native/sdk/`) a le header et `nds_util.h`, mais ni le modèle ni la documentation.

Pour Tom and Jerry, les adresses viennent de la décompilation : `config/eu/arm9/symbols.txt` et
`config/eu/arm9/itcm/symbols.txt`. Sans overlays, une adresse désigne toujours la même fonction : accrocher est plus
simple que dans un jeu à overlays. Dans `"games"`, mettre le SHA1 EU (`5c28f571...`) : il n'y a pas de runtime USA.

### Mods de base : état pour Tom and Jerry

Le dépôt [liolu/nds-game-studio-mods](https://github.com/liolu/nds-game-studio-mods) contient `60-images-par-seconde`,
`camera-libre`, `premiere-personne`, `skip-intro` et `multijoueur`. **Tous ne déclarent que Lego Star Wars II
(`AL7E`)** : aucun ne s'installe sur Tom and Jerry aujourd'hui, et aucun mod Tom and Jerry n'a été écrit.

| Mod | Comment il marche | Ce qu'il faudrait pour Tom and Jerry |
| --- | --- | --- |
| 60 images/s | demande la fonction `interpolate` du runtime (`AL7E/native.json` : `{"features": ["interpolate"]}`) : une image 3D de plus entre deux images du jeu, même vitesse | ajouter un `AJTP/native.json` identique et `AJTP` dans `games` ; que le jeu dessine à 30 images/s (le cas où ça aide) n'est **pas vérifié** |
| Caméra libre (2.0, natif) | accroche la fonction qui calcule la vue (Lego : `0x020ace50`) ; C détache la caméra, V fige la scène | **la caméra est connue** : accrocher `func_02002608` (0x02002608) et écrire l'œil (+0x2C), la cible (+0x68) et le haut (+0x14) de l'objet caméra à `*(0x0206e9e8 + 0x10)` avant `G3i_LookAt_` ; le « gel » demande la fonction de mise à jour du niveau, **pas identifiée** |
| Première personne (2.0, natif) | met la caméra dans les yeux du héros, souris = regard | même accroche de caméra ; l'objet joueur et sa position ne sont **pas identifiés** ; beaucoup de mini-jeux ont une caméra fixe, l'intérêt est donc limité (relevé de 2026-11) |
| Skip intro | saute logos et textes d'ouverture | séquence des logos **pas identifiée** |

Le code des mods natifs (`camera-libre/src/camera_libre.c`, etc.) sur la branche `mods-natifs` du dépôt sert de modèle :
remplacer les adresses de Lego par celles de Tom and Jerry et adapter la logique.

### Essayer sans le launcher

Le module natif se lance en ligne de commande avec `--plugin mon_mod.dll` (ou `--plugins plugins.json`), `--no-mods`,
`--fixed-clock` (images reproductibles), `--peek image:adresse:taille:fichier` (copie de mémoire), `--dump`, `--keys`
(touches et stylet scriptés, `image:masque` ou `image:0/x/y` pour toucher). Le `native/README.md` du studio donne un
exemple Tom and Jerry :

```shell
bash native/tools/run_game.sh AJTP "<rom>" 60 --mute --save test.sav --dump captures --every 300 --frames 3000 --keys "2700:0/128/150,2710:0"
```

et ce script de touches mène de l'écran titre au niveau du gymnase :
`--keys "600:0/128/150,610:0,1000:0/128/96,1010:0,1400:0/128/96,1410:0,1800:0/128/96,1810:0,2200:1,2210:0,2600:0/128/96,2610:0,3000:1,3010:0,3400:1,3410:0,3800:1,3810:0"`.
Toujours pointer `NDSGS_DATA_DIR` vers un dossier d'essai pour ne pas toucher à vos vrais réglages.

## Exporter et importer des assets

L'outil de mod (`nds-mod-tools`, version 5, source `tools/modtools/` dans le studio) exporte les fichiers du jeu vers des
formats courants, puis fabrique une **copie** modifiée de la ROM ; votre ROM n'est jamais touchée et un bouton remet les
originaux.

### Depuis le launcher

1. Onglet **Modding** du jeu -> installer l'outil (téléchargé à la demande), puis **Exporter**.
2. Modifier les fichiers de `mods/AJTP/fichiers/` (dossier de données du studio ; sous Windows
   `%APPDATA%\Nds Game Studio\mods\AJTP\`, chemin exact **non vérifié**).
3. **Appliquer mes changements** : le launcher réimporte ce qui a changé et écrit `mods/AJTP/jeu-modifie.nds`, qu'il
   lance à la place de votre ROM. Le runtime natif lit la FAT de la ROM : aucun changement de runtime.

En ligne de commande :

```shell
nds-mod-tools export --rom tom_and_jerry_tales_eu.nds --mod-dir mon_mod [--only images/HUD] [--lang fr]
nds-mod-tools import --rom tom_and_jerry_tales_eu.nds --mod-dir mon_mod
```

Le dossier du mod contient `fichiers/` (l'export), `remplacements/` (fichiers déposés à la main), `LISEZMOI.txt`,
`manifest.json` (empreintes de l'export), `rapport.json` (dernier import : appliqués, erreurs, notes, fichiers
« aperçu » qui ne reviennent pas) et `jeu-modifie.nds`.

### Ce que donne Tom and Jerry

| Fichiers Tom and Jerry | Export | Réimport |
| --- | --- | --- |
| images, écrans et textures `.z` (`images/`, `world/tex/`, `wm_icons/`) | `.png` + `.palette.png` | oui : toute taille, ramenée à celle du jeu, couleurs ramenées à la palette ; de nouvelles tuiles donnent un avertissement (« vérifier en jeu qu'elles tiennent en mémoire vidéo ») ; compression (LZ, Huffman) refaite comme à l'origine |
| maillages du monde `world/mesh/NN_<pièce>.z` | `.obj` + `.mtl`, avec les textures nommées par le `.xof` | oui : les sommets et UV déplacés reviennent ; garder les mêmes triangles et les noms `part_NNN` ; les sommets trop loin pour la DS sont ramenés avec un avertissement |
| collision `_col*.z`, autres `.z` qui ne sont pas des images | format du jeu (+ aperçu `.apercu` quand F6 sait en montrer un) | tels quels |
| banques et ondes de `sound_data.sdat` | un `.wav` par son (`<banque>.sounds/NNN.wav`) | oui, depuis Audacity |
| séquences SSEQ | format du jeu | telles quelles |
| `.iof`, `.xof` (texte), `.anm`, `.skl`, `.skn`, `.seq`, `.adf`, `text/*.dat`... | **format du jeu tel quel** | oui, comme fichier : `.iof`/`.xof` avec un éditeur de texte, le reste avec un éditeur hexadécimal ou un script |

Le retour des `.z` (y compris la recompression Huffman) et des maillages du monde est écrit et couvert par les
vérifications de l'outil (`NDSGS_MOD_TEST_ALL=1` réimporte tout, puis un nouvel export est comparé) ; quels fichiers de
Tom and Jerry cette vérification a parcourus n'est **pas noté**. Retoucher à la main dans GIMP ou Blender et regarder le
résultat en jeu n'a **pas été essayé**. Changer les textes du jeu demande d'abord la disposition de `text/*.dat` (non
décodée).

### Partager un mod d'assets

Zipper les fichiers modifiés avec les mêmes chemins que dans `fichiers/`, plus un `nds-mod.json` :

```json
{"format": 1, "id": "mon-mod", "name": "Mon mod", "version": "1.0", "author": "...", "games": ["AJTP"]}
```

Les joueurs ajoutent le `.zip` ou le lien de votre dépôt GitHub dans l'onglet Modding : le launcher liste les mods du
dépôt avec leur compatibilité, puis Installer / Mettre à jour. Un mod d'assets n'exécute aucun code. Un fichier au format
du jeu posé dans `remplacements/` à son chemin dans la ROM est utilisé tel quel. Un mod d'assets fait sur la ROM EU
devrait aussi marcher sur la ROM USA si le fichier est le même dans les deux, mais `games` doit alors lister `AJTE`
aussi **(non vérifié)**.

### Par la décomp

Autre voie, si vous travaillez déjà dans le dépôt : remplacer un fichier dans `extract/eu/files/` puis `ninja rom`, dsd
reconstruisant le NitroFS depuis ce dossier **(non vérifié : la reconstruction n'a été essayée qu'avec les fichiers
d'origine)**.

## Non vérifié et pistes ouvertes

Ce qui suit n'a pas été essayé ou reste inconnu ; c'est aussi la liste des contributions les plus utiles.

| Sujet | État |
| --- | --- |
| Runtime natif USA (`AJTE`) | n'existe pas (pas de recette, pas d'entrée dans l'index) |
| Mods de base sur Tom and Jerry | aucun ne déclare `AJTP` ; 60 images/s via `interpolate` jamais essayé sur ce jeu |
| Caméra libre | caméra connue (`func_02002608`, `0x0206e9e8 + 0x10`), mod pas écrit ; fonction de mise à jour du niveau pour le « gel » pas identifiée |
| Objet joueur, état du jeu, logique des mini-jeux | pas identifiés : les ~980 fonctions du jeu n'ont pas de nom |
| Types partagés | locaux à chaque fichier C ; `include/engine.h` est vide |
| Pourquoi le jeu écrit ses octets avec `swpb` | inconnu |
| `.skl`, `.skn` (personnages), `.adf`, `.cdf`, `.wdf`, `.tbl`, `.spl`, `.seq`, `.cut`, `text/*.dat` | pas décodés |
| Vérification du build avec le `dsd` ordinaire au lieu de `dsd-dsi.exe` | pas vérifiée sur un clone neuf |
| Rebuild avec `extract/eu/files/` modifié ou un `main` agrandi | pas essayé |
| Retouches à la main dans GIMP/Blender regardées en jeu | pas essayé |

### Sources

- [liolu/All-nds-decomp-games](https://github.com/liolu/All-nds-decomp-games) : `games/T/tom-and-jerry-tales/` (README,
  `AGENTS.md`, `game.toml`, `config/eu/`, `config/asm_allowed.txt`, `include/`, `src/`, `native/`,
  `extract/README.md`), `games/T/tom-and-jerry-tales-usa/`, `nds.py`, `tools/configure.py`, `tools/rom_build.py`,
  `tools/ld_align.py`.
- [Nds Game Studio](https://github.com/liolu/nds-game-studio), branche `experimental` : `crates/nitro/src/g2d.rs`,
  `crates/nitro/src/gx_mesh.rs`, `crates/engine/src/asset_scan.rs`, `crates/engine/src/game_params.tsv`,
  `crates/engine/src/game_params_a_voir.tsv`, `tools/modtools/`, `native/sdk/`, `native/games/index.json`,
  `native/README.md`, `native/GAMES.md`.
- [liolu/nds-game-studio-mods](https://github.com/liolu/nds-game-studio-mods), branches `main` et `mods-natifs`.
- [liolu/tom-and-jerry-tales-decomp](https://github.com/liolu/tom-and-jerry-tales-decomp) : le premier dépôt du jeu,
  toujours utilisé pour la page ByteMatch et les releases `runtime-v<n>`.
