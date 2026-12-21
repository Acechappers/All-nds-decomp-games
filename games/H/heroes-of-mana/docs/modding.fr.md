# Heroes of Mana (DS) : guide de modding

*[English](modding.md) · Français · à jour au 2026-12-21*

Heroes of Mana (DS, 2007) est décompilé à 93,12 % (version EU) et se joue en natif sur PC dans
[Nds Game Studio](https://github.com/liolu/nds-game-studio) : ce guide réunit ce qu'il faut savoir pour le modifier, par
le code C, par les assets ou par des mods du runtime natif.

Il s'adresse à des moddeurs à l'aise avec le C et la ligne de commande. Les chemins sont relatifs au dépôt
[All-nds-decomp-games](https://github.com/liolu/All-nds-decomp-games) (jeu EU : `games/H/heroes-of-mana`) sauf mention
contraire. Chaque point incertain porte la mention **(non vérifié)** ; tout le reste vient des fichiers du dépôt ou des
journaux de travail du projet, à la date ci-dessus.

Aucun asset du jeu n'est fourni : il faut sa propre ROM décryptée.

## Versions et état de la décompilation

La version EU est la référence : c'est elle qui est la plus avancée et que les deux autres copient (portage des fichiers
EU identiques, symboles renommés par relocations).

| Version | Code jeu | Dossier | ROM attendue (`extract/`) | SHA1 | Code matché | Data | Fonctions |
| --- | --- | --- | --- | --- | --- | --- | --- |
| Europe | `AHEP` | `games/H/heroes-of-mana` | `baserom_heroes_of_mana_eu.nds` | `1cd64ce27274a74b9e807412bcb6b514e4aade59` | 93,12 % | 99,94 % | 9039 / 9259 |
| USA | `AHEE` | `games/H/heroes-of-mana-usa` | `baserom_heroes_of_mana_usa_usa.nds` | `71d040ac7c41b58c24c5022db75abd3e3c5111cc` | 43,91 % | 99,57 % | 7209 / 9266 |
| Japon (*Seiken Densetsu: Heroes of Mana*) | `AHEJ` | `games/S/seiken-densetsu-heroes-of-mana` | `baserom_seiken_densetsu_heroes_of_mana_jp.nds` | `507101df17a610bec2bb5c9743be479d1ff7d2d0` | 40,57 % | 99,58 % | 6304 / 9211 |

Chiffres tirés des `README.md` de chaque dossier (EU mis à jour le 2026-12-17 par `match.py progress`). Une fonction
compte seulement si elle compile aux mêmes octets **et** si la ROM se reconstruit à l'octet près. La progression publique
est sur [ByteMatch](https://bytematch.dev/liolu/heroes-of-mana-decomp) ; USA et JP y sont des « versions » du projet EU.

Ce que « 93 % » veut dire pour un moddeur :

- **87,94 % du code est de la sortie m2c brute** (`src/auto/`) : elle recompile à l'identique mais les noms sont encore
  `func_ov003_0209a964`, `data_ov000_02051548`, etc. C'est du C juste, pas encore du C lisible.
- Les bibliothèques sont séparées : NitroSDK (`src/nitro/`, 462 fonctions), NitroSystem (`src/nnsys/`), MSL
  (`src/msl/`), plus 250 fonctions reprises d'autres décompilations (`src/donor/`).
- `src/data/` (3511 fichiers) tient les données initialisées et la `.bss`, générées octet par octet.
- Une partie du code reste en assembleur autorisé, écrit à la main (liste `config/asm_allowed.txt` : fonctions ITCM,
  `MATH_QSort`...).
- Compilateur : Metrowerks `mwccarm` 2.0/sp1p5 en `-O4,p` par défaut (`game.toml`) ; les fichiers compilés avec un autre
  profil sont listés dans `config/eu/compilers.txt` (l'overlay 123 mélange 1.2/sp3, 1.2/sp2p3, 1.2/sp4, du Thumb et
  2.0/sp1p5). Le jeu est en C, avec quelques unités C++ (ov004, ov105).

## Organisation du code

Le code ARM9 se compose du module principal (`main`), de l'ITCM, de la DTCM et de **124 overlays** (`ov000` à `ov123`) ;
chaque module a son dossier dans `config/eu/arm9/` (`symbols.txt`, `delinks.txt`, `relocs.txt`, et `overlays/ovNNN/`
pour les overlays).

### Noms de fonctions

Le jeu a été compilé avec `-profile` : beaucoup de fonctions gardent leur vrai nom dans la ROM, et les fichiers de
`src/auto/` portent ce nom (`AddDiscoveryItemToBag.c`, `ReadUnitLogic.c`, `SetUpSenarioScript.c`...). Les autres restent
`func_<adresse>` ou `func_ovNNN_<adresse>`. Pour trouver une fonction : `config/eu/arm9/symbols.txt` (main) ou
`config/eu/arm9/overlays/ovNNN/symbols.txt`, puis le fichier du même nom dans `src/auto/`.

### Rôle des overlays

Le chargement passe par `func_02000f44(slot)` et la table `data_02035880` (main). Rôles repérés par lecture du C et par
le runtime natif :

| Overlay | Rôle | Chargé par | Vu à l'écran |
| --- | --- | --- | --- |
| `ov000` | état principal du jeu, boucle des écrans (`OverLayControl` 0x020421dc, `CallMenuRoutine`, `AnaGameLoadAndWorkInit`, `PlayMovieRoutine`) | toujours | oui |
| `ov003` | carte de bataille, matériaux 3D, unités ; `SetUpSenarioScript` (0x02098ec8) | `AnaGameLoadAndWorkInit` | oui |
| `ov004` | partie du jeu en cours (contient du C++) | `AnaGameLoadAndWorkInit` | oui |
| `ov005`-`ov106` | scripts de scénario : scénario *n* = overlay `ov005 + n` (102 scénarios, 0 à 101) ; `ov105` = fin de bataille VS | `SetUpSenarioScript(n)` | 88 / 102 vus |
| `ov107`, `ov108` | logique des unités | `ReadUnitLogic` | ov107 oui |
| `ov109` | intérieur du vaisseau | `IntoShipInner` | non vérifié |
| `ov110` | vidéos | `PlayMovieRoutine` | non vérifié |
| `ov111` | carte du monde | `OverLayControl` | oui |
| `ov112` | non identifié | `OverLayControl` | - |
| `ov113` | menu titre | `OverLayControl` | oui |
| `ov114` | choix de la sauvegarde | `CallMenuRoutine`, `OverLayControl` | oui |
| `ov115`-`ov117`, `ov120` | menus / écrans à sprites (rôle exact non vérifié) | `OverLayControl` | - |
| `ov118` | mission | `OverLayControl` | oui |
| `ov119` | tutoriel | `OverLayControl` | oui |
| `ov121` | jeu en liaison sans fil / VS (d'après `GetVSErrorByError_Link`, non vérifié) | `OverLayControl` | - |
| `ov122`, `ov123` | réseau : `ov123` = pile Wi-Fi/DWC (TCP, sockets, voir `ov123_network.h`, `ov123_wireless.h`), chargé par `ov122` | `ov122` | - |

Exemple connu : scénario 10 = château de Valsena, `ov015`. Un script local (melonDS + GDB, point d'arrêt sur
`SetUpSenarioScript` puis `r0 = n`) permet de lancer n'importe quel scénario sous émulateur : **non publié**.

### Headers partagés (`include/`)

Les types découverts vivent dans un header par overlay, préfixé `OvNNN` :

| Fichier | Contenu utile |
| --- | --- |
| `ov000.h` | `Ov000Game` (état de jeu, zone, grille, zoom...), `Ov000State` (file de 32 commandes `Ov000Cmd`), `Ov000Frame` (compteur d'images + pointeur de jeu) |
| `ov003.h` | `Ov003Material` / `Ov003MaterialSet` (matériaux 3D), `Ov003Unit` (unité de 0x110 octets : actif, mode, échelle, icône...), `Ov003NikoUnit` / `Ov003NikoKind` (PV, PV max, type) |
| `ov111.h` | `MapLayer` (2 couches de sprites de 0x90 octets), `OamEntry`, `Ov111Route` (8 routes de la carte du monde, 3 axes de 85 doubles) |
| `sprite_choice.h` | format commun des sprites à tirage pondéré des overlays 116, 117, 120, 121 (`SpriteRange`, `WeightedCell`, `SpritePart`) |
| `ov105_vs.h` | fin de bataille VS : `BattleWork`, `VsRules`, prototypes `Put__MISSION_WIN`, `VS_Battle_Endding`... |
| `ov113.h`, `ov114.h`, `ov115.h`, `ov118.h`, `ov120_sprite.h`, `ov122.h`, `ov123*.h`, `ov004_init.h` | types locaux de ces overlays |
| `m2c_protos.h` | prototypes générés pour tout le jeu (25 861 lignes) |

### Globales connues

| Symbole | Type | Sens |
| --- | --- | --- |
| `data_ov000_02051544` | `Ov000Frame` | compteur d'images + pointeur vers l'état de jeu |
| `data_ov000_02051548` | `Ov000Game *` | état de jeu courant ; aussi le « work » des machines de scène |
| `data_ov000_0205154c` | `Ov000State *` | file de commandes |
| `data_ov003_020b0cf0` | `Ov003Unit[]` | unités de la carte de bataille |
| `data_0203673c` | `Ov003NikoGlobal *` | tables des unités (types, PV) |
| `data_ov003_020aea84` | `Ov003MaterialSet *` | matériaux de la scène 3D |
| `data_ov111_020ec2d4`, `data_ov111_020ed298` | `MapLayer[]`, `Ov111Route[]` | carte du monde |

### Machines d'état de scène

Chaque overlay de scénario contient une ou plusieurs grosses fonctions (1 à 12 Ko, vers 0x020d0xxx) de la même forme :
deux structures de 28 octets copiées sur la pile, puis `for (;;) switch (work->step)`.

- `work` = `data_ov000_02051548` ; `step` = champ de 16 bits à +0xD4 ; autres champs lus : un bit à +0xD0, un champ de
  4 bits à +0xD0 (masque `0x1E000`), un bit à +0x760, un `s16` à +0x3A.
- `func_ov003_0209a964(X)` change d'étape et « tombe » dans le `case X` : l'ordre des `case` dans le C suit donc
  l'enchaînement du script, pas l'ordre numérique.
- `func_ov003_0209a0ec` (7 arguments) = déplacement de caméra avec attente (`CameraMoveAndWait`).
- Exemples déjà matchés et lisibles : `func_ov028_020d0b80` (4000 octets), `ov012_020d0620`, `ov008_020d0630`, `ov025`,
  deux scripts de 3 Ko dans `ov032`.

Modifier un scénario revient donc à modifier le `switch` de son overlay : ajouter un `case`, changer un appel de caméra
ou de dialogue. La taille de l'overlay change alors : voir la section suivante.

## Rebuild de la ROM

La ROM se reconstruit à l'octet près depuis le C avec `ninja` ; une ROM modifiée se construit pareil, seule la
vérification SHA1 finale échoue alors (c'est attendu).

### Première fois (sans télécharger les autres jeux)

```shell
git clone --filter=blob:none --sparse https://github.com/liolu/All-nds-decomp-games
cd All-nds-decomp-games
python nds.py setup                          # paquets Python des outils (une fois)
python nds.py get heroes-of-mana             # ne récupère que games/H/heroes-of-mana/
python nds.py rom heroes-of-mana ma_rom.nds  # vérifie le SHA1 et place la ROM dans extract/
python nds.py build heroes-of-mana           # télécharge les compilateurs la 1re fois, reconstruit la ROM
```

Pour USA ou JP, même chose avec `heroes-of-mana-usa` ou `seiken-densetsu-heroes-of-mana` (non essayé avec `nds.py` pour
ce guide).

### À la main, dans `games/H/heroes-of-mana`

```shell
python ../../../tools/configure.py eu   # écrit build.ninja (extrait la ROM avec dsd si besoin)
ninja                                    # compile, lie, construit heroes_of_mana_eu.nds, puis objdiff + check + sha1
ninja rom                                # seulement la ROM (pratique quand le code est modifié)
python ../../../tools/match.py status    # état de la décomp
```

- Sortie : `heroes_of_mana_eu.nds` à la racine du dossier du jeu ; objets et binaires dans `build/eu/`.
- Fichiers extraits de la ROM (assets, en-tête, bannière) : `extract/eu/` (`files/`, `header.yaml`, `banner/`...). Ils
  ne sont jamais commités.
- Outils : `dsd` (fork `liolu/ds-decomp` ; la version USA utilise la branche `dsi-enhanced`), `mwccarm` 2.0/sp1p5,
  `objdiff`, `sjiswrap`, téléchargés par le build. Sous Linux/macOS : `configure.py -w <wine ou wibo>`.
- `tools/rom_build.py` enveloppe `dsd rom build` et corrige ce que dsd ne refait pas à l'identique (icône de la bannière,
  titre, taille de cartouche, zones inutilisées, CRC de la zone sécurisée). Il reprend ces octets dans
  `extract/baserom_*.nds` : garder la ROM d'origine à sa place.
- Le C doit rester en ASCII (`sjiswrap` lit les sources en Shift-JIS) : commentaires en anglais, pas d'accents dans
  `src/` et `include/`.

### Modifier le code

1. Trouver la fonction (`symbols.txt` -> `src/auto/<Nom>.c`) et la modifier.
2. `ninja rom` : la ROM modifiée sort. La taille de l'overlay peut changer : dsd recalcule la FAT et les adresses des
   fichiers, le linker replace le code de l'overlay.
3. Tester sous émulateur, ou dans Nds Game Studio à la place de votre ROM (le runtime natif traduit l'ARM de la ROM qu'on
   lui donne, voir plus bas).

Limites : un overlay qui grossit au point de chevaucher la zone mémoire d'un autre overlay chargé en même temps n'est pas
géré automatiquement **(non vérifié sur HoM)**. Les fonctions en `-profile` appellent `__PROFILE_ENTRY` /
`__PROFILE_EXIT` (ex-`func_0200fb24` / `func_0200fb28`) et gardent leur nom dans `.data` : conserver ces appels en
recompilant avec le même profil (`config/eu/compilers.txt`).

## Formats de fichiers et assets

La ROM EU contient 32 fichiers seulement, mais presque tous sont des conteneurs : une fois ouverts, F6 (navigateur
d'assets de Nds Game Studio) en liste **1356, tous regardables**, dont 254 emplacements vides. Les lecteurs propres à HoM
sont dans `crates/nitro/src/hom.rs` du dépôt Nds Game Studio (branche `experimental`) ; ils ne s'activent que si le code
de jeu commence par `AHE` (EU, USA et JP).

### Fichiers de la ROM (`extract/eu/files/`)

| Fichier | Taille | Contenu |
| --- | --- | --- |
| `data/skana.dat` | 74,1 Mo | archive des vidéos (décodeur vidéo du jeu en ITCM, 0x01ff8380-0x01ffd6dc) |
| `data/sound_data.sdat` | 20,9 Mo | SDAT Nitro standard : séquences SSEQ, SSAR, banques SBNK, ondes |
| `data/eventchar.dat` | 4,4 Mo | table de morceaux : personnages des scènes |
| `data/titleload.dat`, `title.dat` | 890 Ko, 55 Ko | écran titre / chargement |
| `dwc/utility.bin` | 898 Ko | NitroFS embarqué (bibliothèque Wi-Fi Nintendo) |
| `data/Archive.sar` + `Archive.sar.mat` | 794 Ko | archive `sar ` de blocs `cmp ` / `lz7 ` ; la `.mat` donne (position, taille) de chaque morceau ; morceaux = données d'événements (`CameraSettingEventData`...) |
| `data/monstershap.dat`, `faceshap.dat`, `sallyshap.dat` | 614, 463, 14 Ko | sprites « shap » (monstres, visages, sorties) |
| `data/story.dat` | 413 Ko | planches de l'histoire |
| `data/model00.bin`, `model01.bin`, `model02.bin`, `modelanim01.bin` | 263, 35, 47, 1,4 Ko | modèles 3D ; `model00` = carte du monde (texture 512x512) |
| `data/ending.dat` | 149 Ko | table : palette 256 couleurs en morceau 0, puis tuiles |
| `data/sallybackobj.dat`, `sally.dat` | 135, 32 Ko | décor / objets des sorties |
| `data/fmap.dat`, `wmap.dat` | 47, 31 Ko | cartes (sprites en blocs pour `fmap`) |
| `data/memo.dat`, `freebtl.dat`, `wifi.dat`, `wireless.dat`, `result.dat`, `system.dat` | 25-43 Ko | écrans de menu (mémo, bataille libre, Wi-Fi, sans fil, résultats, système) |
| `data/eventmainchar.dat` | 3,4 Ko | planche de tuiles |
| `data/icon.char`, `icon.plt` | 512 o, 32 o | icône : tuiles + palette brutes |
| `event/event1.bin`, `event2.bin` | 25, 29 Ko | scripts d'événements |

Hors sprites, modèles, sons, vidéos et archive `sar` (lus par F6), les rôles des fichiers sont déduits de leur nom
**(non vérifié en jeu)**.

### Formats maison décrits

- **Table `.dat`** : morceaux à la suite, souvent compressés LZ77 (0x10). Un emplacement vide = quelques zéros,
  compressés ou non.
- **Sprite « shap »** : six blocs, chacun précédé de sa taille (u32), qui finissent pile avec le fichier :
    1. animations : (première étape, nombre d'étapes) en u16 ;
    2. étapes : (n° d'image, durée) en u16 ;
    3. images : (premier OBJ, nombre d'OBJ) en u16 ;
    4. OBJ de 8 octets : x, y (i16), n° de tuile (u16), groupe de palette (u8), puis `taille << 4 | forme << 2 | retournements` ;
    5. tuiles 4 bpp (mode OBJ 1D 32 Ko) ;
    6. palette (16 couleurs par groupe, BGR555).
- **Textures de modèle (`model0x.bin`)** : 16 octets d'en-tête, une liste de n° (nombre puis n°), les textures (nombre,
  puis par texture : taille u32, format u16 - 1 = 4 bpp, 2 = 8 bpp -, u16, largeur et hauteur u16), leurs pixels, puis
  une palette par texture. **La géométrie qui suit n'est pas décodée.**
- **Archive `sar `** : blocs `cmp ` à partir de 0x18, chacun contenant un bloc `lz7 ` dont le flux LZ77 commence à +0x18.
- **Scripts d'événements** : affichés en mots de 32 bits, huit par ligne ; le jeu de commandes n'est **pas décodé**.

Côté code, le même format d'OBJ apparaît dans `include/sprite_choice.h` (`SpritePart` : x, y, tuile, drapeaux
pal/hf/vf/shape/sz) et `include/ov120_sprite.h` : c'est le pont entre les fichiers et les fonctions qui les affichent.

### Ce que F6 ne recompose pas encore

- `story`, `title`, `wifi`, `wireless`, `eventmainchar` : montrés en tuiles brutes, les fonds ne sont pas réassemblés (la
  carte de tuiles n'est pas identifiée).
- Géométrie de `model0x.bin` et `modelanim01.bin`.
- Sens des commandes de `event/*.bin` et des données d'événements de `Archive.sar`.

## Runtime natif et mods de code

HoM EU (`AHEP`) se joue sur PC sans émulateur dans Nds Game Studio : le launcher traduit l'ARM de **votre** ROM en C, le
compile chez vous et y branche des mods (`.dll` / `.dylib`) qui peuvent remplacer n'importe quelle fonction du jeu. USA
(`AHEE`) et JP (`AHEJ`) ont une recette mais **plantent au démarrage** dans le dernier relevé (`native/GAMES.md` du
studio : « saut vers une adresse DS sans fonction : 0 »).

### Le runtime de HoM

- Source : `games/H/heroes-of-mana/native/` (licence MIT, `VERSION` = 3), copie du runtime du studio. Le launcher
  télécharge la release `runtime-v<n>` du dépôt du jeu, puis génère le module depuis la ROM (environ 1 min). Aucun code
  traduit n'est publié.
- Recette : `native/games/AHEP.json.gz` = chaque fonction traduite `[adresse, taille, thumb, nom]` ; toutes ces adresses
  sont accrochables.
- Réglages propres à HoM dans `native/games/patches.json` :

| Clé | Valeur | Pourquoi |
| --- | --- | --- |
| `overlays` | `"multi"` | plusieurs overlays partagent les mêmes adresses : aiguillage selon les octets en mémoire |
| `arm_stack`, `lift_parts` | `true`, 8 | pile ARM réelle (matrices passées par valeur), traduction en 8 morceaux |
| `shared_regs` | 0x01ff8380-0x01ffd6dc | décodeur vidéo en ITCM |
| `gates` | 0x020e3870 -> `nds_gate_skip` | `MovieMoveGo` sautée : **la vidéo d'intro ne passe pas** |
| `hooks` | 0x0200fddc -> `nds_hook_game_halt` | attente du processeur |
| `names` | `FSi_ReadRomCallback`, `TP_*`, `hle_tp_set_callback`... | fonctions SDK remplacées (lecture ROM, écran tactile : le lasso des batailles en dépend) |
| `values` | `nds_long_args`, `nds_stack_margin` 512, `nds_stack_reuse` | ligne de commande longue, piles des fils |

Essayé à la main : chapitre 1, une bataille, le lasso au stylet. Petits défauts connus dans un menu, non corrigés.

### Écrire un mod (`nds_mod.h`)

Un mod natif est une bibliothèque qui exporte `nds_mod_load(const nds_api *api, nds_mod *mod)`. Il ne voit que
`native/sdk/nds_mod.h` (API 1.0, MIT). L'essentiel de la table `nds_api` :

| Groupe | Fonctions |
| --- | --- |
| Accroches | `hook(mod, adresse, remplacement, &original)` : remplace la fonction qui commence à `adresse` ; `hook_insn` (une instruction, registres modifiables, adresse à déclarer dans `instruction_hooks`) ; `function_at` / `game_function` pour appeler le jeu |
| Mémoire DS | `read8/16/32`, `write8/16/32`, `memory(adresse)` ; jamais `*(u32 *)0x0205...` |
| Rappels | `on_frame` (VBlank), `on_gx` (commandes 3D), `on_polygon` (sommets après projection), `on_present` (images finales, dessin possible), `on_audio`, `on_io_read`, `on_io_write`, `on_irq`, `on_rom_read` |
| Entrées | `input` (boutons DS, stylet, souris, clavier HID `NDS_KEY_*`), `take_input`, `capture_mouse` (F7 rend le curseur), `notice` |
| Divers | `log`, `fail`, `setting` (réglages déclarés dans `nds-mod.json`), `runtime("nom")` |

Toute fonction traduite a la signature `nds_fn` : `r0`-`r3` puis 10 mots de pile, retour `r0`/`r1`. Partir du modèle
`native/sdk/template/` (`nds-mod.json` en `"format": 2`, `"type": "native"`, `"api": "1.0"`, `build.sh windows-x86_64`)
et lire `native/sdk/docs/fr/` (`demarrer.md`, `trouver-une-adresse.md`, `essayer.md`, `scripts.md` pour les mods Luau
sans compilateur).

Pour HoM, les adresses viennent de la décomp : `config/eu/arm9/symbols.txt` et `overlays/ovNNN/symbols.txt`, avec les
noms `-profile`. Pistes d'accroche : `data_ov000_02051548` (état de jeu, étape de scène à +0xD4),
`func_ov003_0209a964` (changement d'étape de scène), `SetUpSenarioScript` (0x02098ec8, choix du scénario),
`OverLayControl` (0x020421dc). Dans `"games"`, listez le SHA1 EU (`1cd64ce2...`) : les adresses USA et JP diffèrent.

**Non vérifié sur HoM** : `api->hook` sur une fonction d'overlay quand plusieurs overlays occupent la même adresse
(`overlays: multi`) - l'accroche vise-t-elle le bon overlay ? Aucun mod HoM n'a encore été écrit.

### Mods de base : état pour HoM

Le dépôt [liolu/nds-game-studio-mods](https://github.com/liolu/nds-game-studio-mods) contient `60-images-par-seconde`,
`camera-libre`, `premiere-personne`, `skip-intro` et `multijoueur`. **Tous ne déclarent que Lego Star Wars II (`AL7E`)**
: aucun ne s'installe sur HoM aujourd'hui.

| Mod | Comment il marche | Ce qu'il faudrait pour HoM |
| --- | --- | --- |
| 60 images/s | demande la fonction `interpolate` du runtime (`AL7E/native.json` : `{"features": ["interpolate"]}`) : une image 3D intermédiaire entre deux images du jeu, vitesse inchangée | ajouter un dossier `AHEP/native.json` identique et `AHEP` dans `games` ; le résultat sur les batailles 3D de HoM n'a **jamais été essayé** |
| Caméra libre (2.0, natif) | accroche la fonction qui calcule la vue (Lego : `0x020ace50`, caméra en `0x02109cd4`) ; C détache, V gèle la scène en sautant la mise à jour du niveau | trouver la caméra de la carte de bataille (`ov003`) et la fonction de mise à jour de la bataille : **non identifiées** |
| 1re personne (2.0, natif) | place la caméra aux yeux du héros, souris = regard, bras visibles | HoM est un jeu de stratégie en vue de dessus sans héros contrôlé directement : intérêt limité, rien de fait |
| Passer l'intro | saute logos et texte d'ouverture | la vidéo d'intro est déjà sautée par le runtime (`nds_gate_skip`) ; les logos restent |

Le code des mods natifs (`camera-libre/src/camera_libre.c`, etc.) sur la branche `mods-natifs` du dépôt sert de modèle :
il faut y remplacer les adresses Lego par celles de HoM et adapter la logique à la caméra du jeu.

### Essayer sans le launcher

Le module natif se lance en ligne de commande avec `--plugin mon_mod.dll` (ou `--plugins plugins.json`), `--no-mods`,
`--fixed-clock` (images reproductibles), `--peek image:adresse:taille:fichier` (copie de mémoire), `--dump`, `--keys`
(touches et stylet scriptés, `image:0/x/y` pour toucher). HoM se joue au stylet : pour aller vite en mission, toucher
Load (210,70) puis Go! (108,168) avec une copie d'une sauvegarde du chapitre 1. Mettre toujours `NDSGS_DATA_DIR` vers un
dossier d'essai pour ne pas toucher aux vrais réglages.

## Exporter et importer des assets

L'outil de mod (`nds-mod-tools`, version 5, source `tools/modtools/` du studio) exporte les fichiers du jeu dans des
formats courants, puis fabrique une **copie** modifiée de la ROM ; votre ROM n'est jamais touchée et un bouton remet les
originaux.

### Depuis le launcher

1. Onglet **Moding** du jeu -> installer l'outil (téléchargé à la demande), puis **Exporter**.
2. Modifier les fichiers dans `mods/AHEP/fichiers/` (dossier de données du studio ; sous Windows
   `%APPDATA%\Nds Game Studio\mods\AHEP\`, chemin exact **non vérifié**).
3. **Appliquer mes changements** : le launcher réimporte ce qui a changé et écrit `mods/AHEP/jeu-modifie.nds`, qu'il
   lance à la place de votre ROM. Le runtime natif lit la FAT de la ROM : aucun changement de runtime n'est nécessaire.

En ligne de commande :

```shell
nds-mod-tools export --rom heroes_of_mana_eu.nds --mod-dir mon_mod [--only data/faceshap] [--lang fr]
nds-mod-tools import --rom heroes_of_mana_eu.nds --mod-dir mon_mod
```

Le dossier du mod contient `fichiers/` (l'export), `remplacements/` (fichiers déposés à la main), `LISEZMOI.txt`,
`manifest.json` (empreintes de l'export), `rapport.json` (dernier import : appliqués, erreurs, remarques, fichiers
« aperçu » non réimportables) et `jeu-modifie.nds`.

### Ce que donne HoM

| Fichiers HoM | Export | Réimport |
| --- | --- | --- |
| `icon.char` + `icon.plt`, tables à palette + tuiles (`ending.dat`) | `.png` (+ `.palette.png`) | oui : toute taille, ramenée à celle du jeu, couleurs ramenées à la palette |
| Banques et ondes de `sound_data.sdat` | `.wav` par son (`<banque>.sounds/NNN.wav`) | oui, depuis Audacity |
| Vidéos de `skana.dat` | fichier du jeu + `.mp4` (FFmpeg requis) | prévu (taille et cadence remises) ; **jamais essayé sur HoM** |
| Sprites « shap », textures de `model0x.bin`, planches (`story`, `title`...), `Archive.sar`, scripts `event/*.bin` | **format du jeu tel quel** (F6 sait les lire, l'outil n'a pas encore de recette pour les réécrire) | oui, comme fichier binaire : à modifier soi-même avec un éditeur hexadécimal ou un script |
| Séquences SSEQ | format du jeu | tel quel |

Pour les sprites « shap », le format est décrit plus haut (six blocs) : changer les tuiles 4 bpp et la palette sans
changer leur taille est le cas le plus simple ; une nouvelle taille demande de réécrire les tailles des blocs et, si le
morceau est compressé, de recompresser en LZ77. Cette édition à la main n'a **pas été essayée**.

### Partager un mod d'assets

Zipper les fichiers modifiés avec les mêmes chemins que dans `fichiers/`, plus un `nds-mod.json` :

```json
{"format": 1, "id": "mon-mod", "name": "Mon mod", "version": "1.0", "author": "...", "games": ["AHEP"]}
```

Les joueurs ajoutent le `.zip` ou le lien de votre dépôt GitHub dans l'onglet Moding : le launcher liste les mods du dépôt
avec leur compatibilité, puis Installer / Mettre à jour. Un mod d'assets n'exécute aucun code. Un fichier au format du
jeu posé dans `remplacements/` à son chemin dans la ROM est utilisé tel quel.

### Par la décomp

Autre voie, pour qui travaille déjà dans le dépôt : remplacer un fichier dans `extract/eu/files/` puis `ninja rom`, dsd
reconstruisant la NitroFS depuis ce dossier **(non vérifié : le rebuild n'a été essayé qu'avec les fichiers d'origine)**.

## Non vérifié et pistes ouvertes

Ce qui suit n'a pas été essayé ou reste inconnu ; c'est aussi la liste des contributions les plus utiles.

| Sujet | État |
| --- | --- |
| Runtime natif USA / JP | plante au démarrage (saut vers l'adresse 0) |
| Mods de base sur HoM | aucun ne déclare `AHEP` ; 60 images/s via `interpolate` jamais essayé sur HoM |
| Caméra de la carte de bataille | adresse et fonction de calcul de la vue non identifiées |
| `api->hook` sur un overlay partageant ses adresses (`overlays: multi`) | comportement non vérifié |
| Vidéo d'intro | sautée par le runtime ; le décodeur (mode `shared_regs`) lit encore hors du flux |
| Rôle de `ov112`, `ov115`-`ov117`, `ov120`, `ov121` | déduit des appelants seulement |
| Scénarios 28, 29, 33, 35-39, 93-98 | retombent sur l'écran titre quand on les force : overlay jamais vu à l'écran |
| Géométrie de `model0x.bin`, commandes de `event/*.bin`, données de `Archive.sar` | non décodées |
| Fonds de `story`, `title`, `wifi`, `wireless` | tuiles lues, carte de tuiles non trouvée |
| Réimport des sprites « shap », textures, vidéos de HoM | pas de recette (sprites, textures) ou jamais essayé (vidéos) |
| Rebuild avec des fichiers d'`extract/eu/files/` modifiés ou un overlay agrandi | non essayé |
| 220 fonctions EU non matchées (6,9 % du code) | encore en assembleur dans le build : modifiables seulement en asm |

### Sources

- [liolu/All-nds-decomp-games](https://github.com/liolu/All-nds-decomp-games) : `games/H/heroes-of-mana/` (README,
  `game.toml`, `config/eu/`, `include/`, `src/`, `native/`), `games/H/heroes-of-mana-usa/`,
  `games/S/seiken-densetsu-heroes-of-mana/`, `tools/rom_build.py`.
- [Nds Game Studio](https://github.com/liolu/nds-game-studio), branche `experimental` : `crates/nitro/src/hom.rs`,
  `crates/engine/src/asset_scan.rs`, `crates/engine/src/mods.rs`, `tools/modtools/`, `native/sdk/`,
  `native/games/patches.json`, `native/GAMES.md`.
- [liolu/nds-game-studio-mods](https://github.com/liolu/nds-game-studio-mods), branches `main` et `mods-natifs`.
