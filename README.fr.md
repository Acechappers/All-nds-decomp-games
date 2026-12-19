<div align="center">

# All NDS decomp games

[English](README.md) · **Français**

**Les jeux Nintendo DS, décompilés octet pour octet. Puis joués en natif sur PC.**

[![Jeux](https://img.shields.io/badge/jeux-100%2B-3b5ba5)](README.md#games)
[![Y jouer](https://img.shields.io/badge/y%20jouer-Nds%20Game%20Studio-2e8b57)](https://github.com/liolu/nds-game-studio/blob/experimental/README.fr.md)
[![Licence CC0](https://img.shields.io/badge/licence-CC0%201.0-2b2f3a)](LICENSE)

<a href="https://github.com/liolu/nds-game-studio/blob/experimental/README.fr.md">
<img src="https://github.com/liolu/nds-game-studio/raw/experimental/docs/media/native-grid.gif" alt="Des jeux DS qui tournent en natif dans Nds Game Studio" width="100%">
</a>

<sub>Des jeux de ce dépôt qui tournent en natif sur PC dans <a href="https://github.com/liolu/nds-game-studio/blob/experimental/README.fr.md">Nds Game Studio</a> : aucun émulateur.</sub>

### [▶ Y jouer avec Nds Game Studio](https://github.com/liolu/nds-game-studio/blob/experimental/README.fr.md)

[Télécharger Nds Game Studio](https://github.com/liolu/nds-game-studio/releases/latest) · [Travailler sur un jeu](#travailler-sur-un-jeu-sans-télécharger-les-autres) · [Les jeux](README.md#games)

</div>

---

## D'une rom à un jeu natif sur PC

```
  ta rom DS  ──►  All NDS decomp games  ──►  Nds Game Studio  ──►  le jeu, en natif sur PC
                  du code C qui refait la      traduit le jeu,
                  rom octet pour octet         le lance en pleine définition sur deux écrans
```

1. **Ce dépôt** contient des décompilations exactes (« matching ») : du code C que le compilateur d'origine
   (Metrowerks mwccarm) transforme exactement en les octets du jeu, jusqu'à refaire toute la rom à l'identique.
2. **[Nds Game Studio](https://github.com/liolu/nds-game-studio/blob/experimental/README.fr.md)** se sert de ce
   travail pour faire tourner les jeux en natif : le launcher prépare un module natif depuis ta rom et le lance sur
   PC, en pleine définition, avec manettes, mods, sauvegardes, un jukebox des musiques des jeux et une visionneuse
   de leurs modèles 3D et sprites. Chaque fonction décompilée ici rend la version native plus solide.

**Aucun jeu dans ce dépôt** : pas de rom, pas d'asset, rien d'extrait d'un jeu. On construit depuis sa propre rom.

## Jouer aux jeux

Pas besoin de compiler quoi que ce soit pour jouer : installer **[Nds Game Studio](https://github.com/liolu/nds-game-studio/releases/latest)**
(Windows, macOS, Linux), glisser ses roms dans sa fenêtre et appuyer sur **Jouer**. Son bouton « Jeux compatibles »
liste ce qui démarre aujourd'hui ; la plupart des jeux sont encore expérimentaux.

## Travailler sur un jeu sans télécharger les autres

```shell
git clone --filter=blob:none --sparse https://github.com/liolu/All-nds-decomp-games
cd All-nds-decomp-games
python nds.py setup                         # paquets Python des outils (une fois)
python nds.py get heroes-of-mana            # télécharge seulement games/H/heroes-of-mana/
python nds.py rom heroes-of-mana ma.nds     # vérifie ta rom (SHA-1) et la met en place
python nds.py build heroes-of-mana          # télécharge les compilateurs la première fois, refait la rom
python nds.py match heroes-of-mana worklist # les fonctions qui restent, les plus petites d'abord
```

Le reste (décompiler une fonction, les règles d'une pull request, commencer un nouveau jeu) est dans
[CONTRIBUTING.md](CONTRIBUTING.md) (en anglais).

## Organisation

| Dossier | Contenu |
|---|---|
| `games/<LETTRE>/<jeu>/` | un jeu : `config/` (dsd : symboles, découpage), `src/`, `include/`, `game.toml` (réglages du compilateur), son README et AGENTS.md |
| `tools/` | les outils de build, une seule copie pour tous les jeux (`configure.py`, `match.py`, reconstruction de la rom, `new_game.py`) |
| `catalog/games.tsv` | tous les jeux Nintendo DS du set No-Intro : code du jeu, SHA-1, dossier ici s'il est commencé |
| `docs/` | notes sur le compilateur, dépannage, automatisation |
| `nds.py` | l'outil ci-dessus |

## Les jeux

L'avancement de chaque jeu est dans le [tableau de la page anglaise](README.md#games) (réécrit par
`python nds.py readme`). Un jeu absent n'est pas encore commencé : `python nds.py search <titre>` le trouve dans le
catalogue et `python nds.py new <ta rom>` le commence.

## Merci

[dsd](https://github.com/AetiasHax/ds-decomp) (découpage et reconstruction de la rom), [objdiff](https://github.com/encounter/objdiff),
[m2c](https://github.com/matt-kempster/m2c), [ByteMatch](https://bytematch.dev) (pages d'avancement).
Les jeux sont faits avec [DS Decomp Studio](https://github.com/liolu/ds-decomp-studio).

Licence : CC0 1.0 (le code de ce dépôt ; les jeux appartiennent à leurs propriétaires).
