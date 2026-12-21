#ifndef OV120_SPRITE_H
#define OV120_SPRITE_H

#include "m2c.h"

typedef struct Pair120Sprite {
    u16 start;
    u16 count;
} Pair120Sprite;

typedef struct Attr120Sprite {
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 rest : 2;
} Attr120Sprite;

typedef struct Frame120Sprite {
    s16 x;
    s16 y;
    u16 tile;
    Attr120Sprite attr;
} Frame120Sprite;

typedef struct Oam120Sprite {
    u32 a01;
    u16 a2;
    u16 pad;
} Oam120Sprite;

typedef struct Glob120Sprite {
    u8 pad0[0x18];
    s32 count;
    Oam120Sprite oam[16];
    Pair120Sprite *anims;
    Frame120Sprite *frames;
    Pair120Sprite *groups;
    Pair120Sprite *choices;
} Glob120Sprite;

extern Glob120Sprite data_ov120_020f4228;
u64 _s32_div_f(u32 seed, s32 max);

#endif
