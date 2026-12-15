/* ov111 (world map): types and globals shared by its source files. */
#ifndef OV111_H
#define OV111_H

#include "m2c.h"

/* ov111 (world map): one hardware-sprite entry of a map layer */
typedef struct {
    u32 attr01;
    union {
        struct {
            u32 tile : 10;
            u32 rest : 22;
        } b;
        u16 attr2;
    } u;
} OamEntry;

/* ov111 (world map): sprite layer, 2 of them (index 0/1), 0x90 bytes each */
typedef struct {
    u32 unk_0 : 11;
    u32 active : 1;
    u32 topScreen : 1;
    u32 visible : 1;
    u32 flip : 1;
    u32 unk_15 : 17;
    s32 xOffset;
    s32 unk_8;
    s32 unk_C;
    OamEntry objs[16];
} MapLayer;

extern MapLayer data_ov111_020ec2d4[];
void func_ov111_020e568c(s32 x, s32 y, s32 prio, s32 tile, s32 mode, s32 attrBits, s32 count, s32 flip);

/* ov111 (world map): one coordinate axis of a route, a list of doubles (4-aligned: 0x2AC bytes) */
typedef struct {
    f64 v[85];
    s32 unk_2A8;
} Ov111Axis;

/* ov111 (world map): route, 8 of them, 0x820 bytes each; axes 0/1/2 */
typedef struct {
    Ov111Axis axis[3];
    s32 unk_804;
    s32 unk_808;
    u32 flags_80C;
    s32 unk_810[4];
} Ov111Route;

extern Ov111Route data_ov111_020ed298[];
void func_ov111_020e9c50(s32 route, f64 a, f64 b, f64 c, s32 idx);

#endif
