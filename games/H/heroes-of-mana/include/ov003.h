/* ov003 (battle map): types and globals shared by its source files. */
#ifndef OV003_H
#define OV003_H

#include "m2c.h"

/* ov003: one material entry (0x14 bytes) */
typedef struct {
    s8 blend;
    s8 polyMode;
    s8 alphaAlt;
    s8 alphaMode;
    s16 img;
    s16 pal;
    u8 unk_08[2];
    s8 color[9];
    s8 unk_13;
} Ov003Material;

typedef struct {
    u8 unk_00[0x14];
    Ov003Material *materials;
    u8 unk_18[0x3c];
    void *texAnime;
} Ov003MaterialSet;

/* ov003: material override state */
typedef struct {
    union {
        struct {
            u32 low4 : 4;
        } x;
        struct {
            u32 p : 1;
            u32 b1 : 1;
            u32 b2 : 1;
            u32 b3 : 1;
        } y;
    } u;
    u8 unk_04[6];
    u16 alphaFunc;
} Ov003MatOverride;

extern Ov003MaterialSet *data_ov003_020aea84;
extern Ov003MatOverride *data_ov003_020aea80;
extern s32 (*data_ov003_020a9b4c[])(s32, s32);

/* from hdr */
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Ov003Vec;

extern Ov003Vec data_ov003_020a7c40[4];

/* from hdr */
typedef struct {
    u8 unk_00[4];
    u32 unk_04_0 : 30;
    u32 flag04 : 1;
    u32 unk_04_31 : 1;
    u32 unk_08_0 : 23;
    u32 flag08 : 1;
    u32 unk_08_24 : 8;
} Ov003Kind;

typedef struct {
    u32 active : 1;
    u32 unk_00_1 : 2;
    u32 mode : 3;
    u32 shown : 1;
    u32 unk_00_7 : 25;
    u8 unk_004[4];
    u32 unk_008_0 : 29;
    u32 flag008 : 1;
    u32 unk_008_30 : 2;
    u8 unk_00c[0x2c - 0xc];
    u16 unk_02c_0 : 1;
    u16 flag02c : 1;
    u16 unk_02c_2 : 14;
    u8 unk_02e[0x39 - 0x2e];
    u8 iconIdx;
    u8 unk_03a[0x74 - 0x3a];
    s16 sx;
    s16 sy;
    s32 scale;
    u8 unk_07c[0x88 - 0x7c];
    u16 w;
    u16 h;
    s16 ox;
    s16 oy;
    u8 unk_090[0xe8 - 0x90];
    Ov003Kind *kind;
    u8 unk_0ec[0x110 - 0xec];
} Ov003Unit;

extern Ov003Unit data_ov003_020b0cf0[];

/* from hdr */
typedef struct {
    u32 active : 1;
    u32 unk_00_1 : 1;
    u32 kind : 9;
    u32 unk_00_11 : 8;
    u32 unk_00_19 : 12;
    u32 unk_00_31 : 1;
    u32 unk_04_0 : 4;
    u32 unk_04_4 : 2;
    u32 unk_04_6 : 2;
    u32 unk_04_8 : 8;
    u32 unk_04_16 : 16;
    u32 unk_08_0 : 4;
    u32 unk_08_4 : 9;
    u32 unk_08_13 : 19;
    u8 unk_0C[4];
    u16 hp;
    u16 maxHp;
    u16 unk_14[2];
    u8 unk_18[0x11];
    s8 obj;
    u8 unk_2A[0xA];
} Ov003NikoUnit;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 flag08 : 1;
    u32 unk_08_1 : 9;
    u32 type : 4;
    u32 unk_08_14 : 10;
    u32 unk_08_24 : 8;
    u16 hp;
    u8 unk_0E[2];
    u16 unk_10[2];
    u8 unk_14[0xC];
} Ov003NikoKind;

typedef struct {
    u32 unk_00;
    Ov003NikoKind *kinds;
    u8 unk_08[0x18];
    s32 unk_20;
    Ov003NikoUnit *units;
} Ov003NikoGlobal;

extern Ov003NikoGlobal *data_0203673c;

extern u16 data_ov003_020a7bcc[];

/* from HighLightUpDown */
extern u16 data_ov003_020a648c[];

#endif
