/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
/* MATCH (r60 c29, 2026-12-15): t/oamport.py (port of func_ov121_020eb3e0) */
#include "m2c.h"

typedef struct Rng {
    u16 start;
    u16 count;
} Rng;
typedef struct Frm {
    u16 cell;
    u16 weight;
} Frm;
typedef struct Flg {
    u16 pal : 8;
    u16 hf : 1;
    u16 vf : 1;
    u16 sz : 2;
    u16 shape : 2;
    u16 pad : 2;
} Flg;
typedef struct Src {
    s16 x;
    s16 y;
    u16 tile;
    Flg f;
} Src;
typedef struct Out {
    u32 w0;
    u16 h4;
    u16 pad;
} Out;
typedef struct G {
    u8 pad0[0x1c];
    s32 count;
    u8 pad20[4];
    Out oam[0x10];
    Rng *cells;
    Src *srcs;
    Rng *anims;
    Frm *frames;
} G;

extern G data_ov122_02062b24;

static inline void setattr(Out *o, s32 x, s32 y, s32 prio, u32 eff, u32 sz, u32 shape, s32 cn, s32 cp) {
    u32 s = sz << 14;
    s |= shape << 30;
    o->w0 = (eff | ((s | (y & 0xff)) | ((x & 0x1ff) << 16)));
    o->h4 = (cn | (prio << 10)) | (cp << 12);
}

void func_ov122_020553e8(s32 x, s32 y, s32 anim, s32 prio) {
    s32 start;
    s32 n;
    s32 i;
    s32 sum;
    s32 r;
    s32 acc;
    s32 j;
    u16 cell;
    s32 f;
    s32 fcnt;
    s32 base2;
    s32 k;
    Flg *a;

    anim--;
    n     = data_ov122_02062b24.anims[anim].count;
    start = data_ov122_02062b24.anims[anim].start;
    sum   = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov122_02062b24.frames[start + i].weight;
    }
    r   = *(volatile s32 *) 0x027FFC3C % sum;
    acc = 0;
    for (j = 0; j < n; j++) {
        acc += data_ov122_02062b24.frames[start + j].weight;
        if (r < acc) {
            break;
        }
    }
    cell  = data_ov122_02062b24.frames[start + j].cell;
    k     = 0;
    fcnt  = data_ov122_02062b24.cells[cell].count;
    f     = data_ov122_02062b24.cells[cell].start;
    base2 = f;
    for (; k < fcnt; k++) {
        if (k >= 0x10) {
            break;
        }
        a = &data_ov122_02062b24.srcs[f].f;
        f++;
        setattr(&data_ov122_02062b24.oam[k], x + data_ov122_02062b24.srcs[base2 + k].x,
                y + data_ov122_02062b24.srcs[base2 + k].y, prio, ((u32) a->hf << 28) | ((u32) a->vf << 29), (u32) a->sz,
                (u32) a->shape, (data_ov122_02062b24.srcs[base2 + k].tile + 0x5aa) / 2, a->pal + 10);
    }
    data_ov122_02062b24.count = k;
}
