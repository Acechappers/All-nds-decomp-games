/* ov122: types and globals shared by its source files. */
#ifndef OV122_H
#define OV122_H

#include "m2c.h"

/* from func_ov122_02059678 */
typedef struct {
    u32 w;
    u16 h;
    u16 unk_06;
} Ov122Ent;

typedef struct {
    u8 unk_00[0xd40];
    s32 unk_d40;
} Ov122St604;

extern u8 data_ov122_020647c0[];

extern Ov122St604 data_ov122_02065604;

extern Ov122Ent data_ov122_02065e94[6][12];

#endif
