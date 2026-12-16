/* ov113: types and globals shared by its source files. */
#ifndef OV113_H
#define OV113_H

#include "m2c.h"

/* from func_ov113_020e27ec */
typedef struct Ov113Rng {
    u16 start;
    u16 count;
} Ov113Rng;

typedef struct Ov113Frm {
    u16 cell;
    u16 weight;
} Ov113Frm;

typedef struct Ov113Flg {
    u16 pal : 8;
    u16 hf : 1;
    u16 vf : 1;
    u16 shape : 2;
    u16 sz : 2;
    u16 unk_e : 2;
} Ov113Flg;

typedef struct Ov113Src {
    s16 x;
    s16 y;
    u16 tile;
    Ov113Flg f;
} Ov113Src;

typedef struct Ov113Out {
    u32 w0;
    u16 h4;
    u16 unk_6;
} Ov113Out;

typedef struct Ov113Cn {
    u32 v : 8;
    u32 unk_8 : 24;
} Ov113Cn;

typedef struct Ov113G {
    u8 unk_0[0x10];
    Ov113Out oam[128];
    Ov113Cn c;
    u8 unk_414[0xA28 - 0x414];
    Ov113Rng *cells;
    Ov113Src *srcs;
    Ov113Rng *anims;
    Ov113Frm *frames;
} Ov113G;

extern Ov113G data_ov113_020e4944;

extern const Ov113Rng data_ov113_020e3f24[];

extern const Ov113Rng data_ov113_020e3fec[];

extern const Ov113Frm data_ov113_020e40dc[];

extern const Ov113Src data_ov113_020e41d0[];

#endif
