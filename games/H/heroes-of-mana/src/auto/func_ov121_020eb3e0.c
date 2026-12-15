/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
/* MATCH (postsched.py, 2026-12-15): shp built in a multi-def local inside setattr = codegen order cp, cn, eff, shp, x, y for
 * the pre-RA pressure-mode ties; f declared before fcnt (s32) for the j/fcnt/f registers */
#include "m2c.h"

typedef struct Pair3e0 {
    u16 start;
    u16 count;
} Pair3e0;

typedef struct Attr3e0 {
    u16 pal : 8;
    u16 hflip : 1;
    u16 vflip : 1;
    u16 shape : 2;
    u16 size : 2;
    u16 rest : 2;
} Attr3e0;

typedef struct Frame3e0 {
    s16 x;
    s16 y;
    u16 tile;
    Attr3e0 attr;
} Frame3e0;

typedef struct Oam3e0 {
    u32 a01;
    u16 a2;
    u16 pad;
} Oam3e0;

typedef struct Glob3e0 {
    u8 pad0[0x1c];
    s32 n;
    u8 pad20[4];
    Oam3e0 oam[16];
    Pair3e0 *anims;
    Frame3e0 *frames;
    Pair3e0 *groups;
    Pair3e0 *choices;
} Glob3e0;

extern Glob3e0 data_ov121_020f5cac;
u64 _s32_div_f(u32 seed, s32 max);

static inline void setattr(Oam3e0 *o, s32 x, s32 y, s32 prio, u32 eff, u32 shape, u32 size, s32 cn, s32 cp) {
    u32 s = shape << 14;
    s |= size << 30;
    o->a01 = (eff | ((s | (y & 0xff)) | ((x & 0x1ff) << 16)));
    o->a2  = (cn | (prio << 10)) | (cp << 12);
}

void func_ov121_020eb3e0(s32 x, s32 y, s32 group, s32 prio) {
    s32 total;
    s32 i;
    s32 r;
    s32 sum;
    u16 cnt;
    u16 base;
    u16 idx;
    s32 f;
    s32 fcnt;
    s32 base2;
    s32 j;
    Attr3e0 *a;

    group--;
    cnt   = data_ov121_020f5cac.groups[group].count;
    total = 0;
    base  = data_ov121_020f5cac.groups[group].start;
    for (i = 0; i < cnt; i++) {
        total += data_ov121_020f5cac.choices[base + i].count;
    }
    r   = _s32_div_f(*(u32 *) 0x027FFC3C, total) >> 32;
    sum = 0;
    for (i = 0; i < cnt; i++) {
        sum += data_ov121_020f5cac.choices[base + i].count;
        if (r < sum) {
            break;
        }
    }
    idx   = data_ov121_020f5cac.choices[base + i].start;
    j     = 0;
    fcnt  = data_ov121_020f5cac.anims[idx].count;
    f     = data_ov121_020f5cac.anims[idx].start;
    base2 = f;
    for (; j < fcnt; j++) {
        if (j >= 16) {
            break;
        }
        a = &data_ov121_020f5cac.frames[f].attr;
        f++;
        setattr(&data_ov121_020f5cac.oam[j], x + data_ov121_020f5cac.frames[base2 + j].x,
                y + data_ov121_020f5cac.frames[base2 + j].y, prio, ((u32) a->hflip << 28) | ((u32) a->vflip << 29),
                (u32) a->shape, (u32) a->size, (data_ov121_020f5cac.frames[base2 + j].tile + 0x690) / 2, a->pal + 10);
    }
    data_ov121_020f5cac.n = j;
}
