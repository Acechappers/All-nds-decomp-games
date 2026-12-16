/* ov115: types and globals shared by its source files. */
#ifndef OV115_H
#define OV115_H

#include "m2c.h"

/* from func_ov115_020e3700 */
typedef struct Ov115Rng {
    u16 start;
    u16 count;
} Ov115Rng;

typedef struct Ov115Frm {
    u16 cell;
    u16 weight;
} Ov115Frm;

typedef struct Ov115Flg {
    u16 pal : 8;
    u16 hf : 1;
    u16 vf : 1;
    u16 shape : 2;
    u16 sz : 2;
    u16 unk_e : 2;
} Ov115Flg;

typedef struct Ov115Src {
    s16 x;
    s16 y;
    u16 tile;
    Ov115Flg f;
} Ov115Src;

typedef struct Ov115Out {
    u32 w0;
    u16 h4;
    u16 unk_6;
} Ov115Out;

typedef struct Ov115Cn {
    u32 v : 8;
    u32 unk_8 : 24;
} Ov115Cn;

typedef struct Ov115G {
    u8 unk_0[0x10];
    Ov115Out oam[128];
    u8 unk_410[0x858 - 0x410];
    Ov115Cn c;
} Ov115G;

extern Ov115G data_ov115_020e9160;

extern const Ov115Rng data_ov115_020e81c0[];

extern const Ov115Rng data_ov115_020e830c[];

extern const Ov115Frm data_ov115_020e84a0[];

extern const Ov115Src data_ov115_020e8638[];

#endif
