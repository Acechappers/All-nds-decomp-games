#ifndef SPRITE_CHOICE_H
#define SPRITE_CHOICE_H

#include "m2c.h"

typedef struct SpriteRange {
    u16 start;
    u16 count;
} SpriteRange;

typedef struct WeightedCell {
    u16 cell;
    u16 weight;
} WeightedCell;

typedef struct SpriteFlags {
    u16 pal : 8;
    u16 hf : 1;
    u16 vf : 1;
    u16 shape : 2;
    u16 sz : 2;
    u16 unk_e : 2;
} SpriteFlags;

typedef struct SpritePart {
    s16 x;
    s16 y;
    u16 tile;
    SpriteFlags f;
} SpritePart;

typedef struct SpriteOamEntry {
    u32 w0;
    u16 h4;
    u16 unk_6;
} SpriteOamEntry;

/* Pack shape, size, flips and position into the first two OAM attributes. */
static inline void writeSpriteAttributes(SpriteOamEntry *o, u32 c, s32 x, s32 y, s32 prio, u32 hf, u32 vf, u32 size, u32 shape,
                                         s32 cn, s32 cp) {
    u32 s = shape << 14;
    u32 eff;
    s |= size << 30;
    eff = hf << 28;
    eff |= vf << 29;
    o += c;
    o->w0 = (eff | ((s | (y & 0xff)) | ((x & 0x1ff) << 16)));
    o->h4 = (cn | (prio << 10)) | (cp << 12);
}

typedef struct Ov116Cn {
    u32 count : 8;
    u32 unk_8 : 24;
} Ov116Cn;

typedef struct Ov116G {
    u8 unk_0[0x10];
    SpriteOamEntry oam[128];
    u8 unk_410[0x18c];
    Ov116Cn used;
} Ov116G;

extern Ov116G data_ov116_020e71a8;
extern const SpriteRange data_ov116_020e5970[];
extern const SpriteRange data_ov116_020e5ab0[];
extern const WeightedCell data_ov116_020e5c24[];
extern const SpritePart data_ov116_020e5ddc[];

typedef struct Ov117Cn {
    u32 count : 8;
    u32 unk_8 : 24;
} Ov117Cn;

typedef struct Ov117G {
    u8 unk_0[0x14];
    SpriteOamEntry oam[128];
    u8 unk_414[0x69c];
    Ov117Cn used;
} Ov117G;

extern Ov117G data_ov117_020f23e0;
extern const SpriteRange data_ov117_020ee328[];
extern const SpriteRange data_ov117_020ee6d0[];
extern const WeightedCell data_ov117_020eeac0[];
extern const SpritePart data_ov117_020eef1c[];

typedef struct Ov120Cn {
    u32 count : 8;
    u32 unk_8 : 24;
} Ov120Cn;

typedef struct Ov120G {
    u8 unk_0[0x10];
    SpriteOamEntry oam[128];
    u8 unk_410[0x604];
    Ov120Cn used;
} Ov120G;

extern Ov120G data_ov120_020f46dc;
extern const SpriteRange data_ov120_020f1ca8[];
extern const SpriteRange data_ov120_020f1ea8[];
extern const WeightedCell data_ov120_020f2120[];
extern const SpritePart data_ov120_020f23e0[];

typedef struct Ov121Cn {
    u32 low : 16;
    u32 count : 8;
    u32 unk_24 : 8;
} Ov121Cn;

typedef struct Ov121G {
    u8 unk_0[0x10];
    SpriteOamEntry oam[128];
    u8 unk_410[0x638];
    Ov121Cn used;
} Ov121G;

extern Ov121G data_ov121_020f6d60;
extern const SpriteRange data_ov121_020f46b0[];
extern const SpriteRange data_ov121_020f4870[];
extern const WeightedCell data_ov121_020f4ae8[];
extern const SpritePart data_ov121_020f4d64[];

#endif
