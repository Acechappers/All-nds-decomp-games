/* ov118: types and globals shared by its source files. */
#ifndef OV118_H
#define OV118_H

#include "m2c.h"

/* from func_ov118_020e1e48 */
typedef struct {
    u16 s;
    u16 n;
} Ov118SN;

typedef struct {
    u16 lo : 8;
    u16 b8 : 1;
    u16 b9 : 1;
    u16 b10 : 2;
    u16 b12 : 2;
    u16 r : 2;
} Ov118At;

typedef struct {
    s16 dx;
    s16 dy;
    u16 t;
    Ov118At h;
} Ov118E8;

typedef struct {
    u32 w0;
    u16 w4;
    u16 w6;
} Ov118OB;

typedef struct {
    u32 lo : 3;
    u32 v : 8;
    u32 r : 21;
} Ov118Cn;

typedef struct {
    u8 unk_0[0x10];
    Ov118SN *sn2;
    Ov118E8 *ent;
    Ov118SN *snk;
    Ov118SN *cw;
    u8 unk_20[0x14c - 0x20];
    Ov118Cn c;
    Ov118OB oam[128];
} Ov118Tb;

extern Ov118Tb data_ov118_020e31e0;

#endif
