/* ov000 (main game state): types and globals shared by source files of several overlays. */
#ifndef OV000_H
#define OV000_H

#include "m2c.h"

/* ov000: slope of the current area */
typedef struct {
    s16 a;
    s16 b;
} Ov000Slope;

/* ov000: current area */
typedef struct Ov000Area {
    u8 unk_00[0x34];
    Ov000Slope *slope;
} Ov000Area;

/* ov000: the game state that data_ov000_02051548 points to */
typedef struct {
    u8 unk_000[4];
    u32 unk_004_0 : 1;
    u32 flag004 : 1;
    u32 unk_004_2 : 14;
    u32 b4_16 : 1;
    u32 unk_004_17 : 1;
    u32 b4_18 : 1;
    u32 unk_004_19 : 13;
    u8 unk_008[8];
    u32 b10_0 : 1;
    u32 unk_010_1 : 28;
    u32 b10_29 : 1;
    u32 unk_010_30 : 2;
    u32 unk_014_0 : 1;
    u32 f14_1 : 2;
    u32 unk_014_3 : 12;
    u32 f14_15 : 5;
    u32 unk_014_20 : 12;
    u8 unk_018[8];
    u32 unk_020_0 : 8;
    u32 count020 : 4;
    u32 unk_020_12 : 20;
    u8 unk_024[0x12c - 0x24];
    s32 w12c;
    u8 unk_130[0x290 - 0x130];
    struct Ov000Area *area;
    u8 unk_294[0x2e0 - 0x294];
    u16 *grid;
    u8 unk_2e4[0x464 - 0x2e4];
    u32 w464;
    u16 *p468;
    void *p46c;
    u8 *p470;
    u8 unk_474[0x49c - 0x474];
    s32 zoom;
    u8 unk_4a0[0x504 - 0x4a0];
    u32 f504_0 : 2;
    u32 unk_504_2 : 30;
    u8 unk_508[0x78c - 0x508];
    s32 icon[2];
    s32 w794;
    u8 unk_798[0x7a8 - 0x798];
    u32 flag7a8_0 : 1;
    u32 flag7a8_1 : 1;
    u32 flag7a8_2 : 1;
    u32 f7a8_3 : 3;
    u32 unk_7a8_6 : 26;
} Ov000Game;

/* ov000: one queued command */
typedef struct {
    u16 unk_0;
    u16 unk_2;
    u16 h4;
    u16 unk_6;
} Ov000Cmd;

/* ov000: the state that data_ov000_0205154c points to */
typedef struct {
    u8 unk_0[0x28];
    Ov000Cmd cur;
    Ov000Cmd q[0x20];
    s32 n130;
    u32 unk_134;
    u32 b138 : 1;
    u32 unk_138_1 : 31;
    s32 w13c;
    s32 w140;
    u8 unk_144[0x14a - 0x144];
    u16 h14a;
    s32 cnt14c;
    u8 unk_150[0x154 - 0x150];
    u16 h154;
    u8 unk_156[0x56c - 0x156];
    u16 h56c;
    u8 unk_56e[0xaf4 - 0x56e];
    s32 af4;
} Ov000State;

typedef struct {
    u8 unk_0[0x4c];
    u32 unk_4c_0 : 3;
    u32 f4c_3 : 4;
    u32 unk_4c_7 : 25;
} Ov000G50;

/* ov000: frame counter followed by the game state pointer */
typedef struct {
    u16 frame;
    Ov000Game *game;
} Ov000Frame;

/* DTCM: the interrupt check word sits at +0x3ff8 */
typedef struct {
    u8 unk_0[0x3ff8];
    u32 intrCheck;
} Ov000Dtcm;

extern Ov000Frame data_ov000_02051544;
extern Ov000Game *data_ov000_02051548;
extern Ov000State *data_ov000_0205154c;
extern Ov000G50 *data_ov000_02051550;
extern u8 SDK_AUTOLOAD_DTCM_START[];

#endif
