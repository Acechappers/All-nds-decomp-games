/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
#include "ov113.h"

static inline void setattr(Ov113Out *o, u32 c, s32 x, s32 y, s32 prio, u32 hf, u32 vf, u32 size, u32 shape, s32 cn, s32 cp) {
    u32 s = shape << 14;
    u32 eff;
    s |= size << 30;
    eff = hf << 28;
    eff |= vf << 29;
    o += c;
    o->w0 = (eff | ((s | (y & 0xff)) | ((x & 0x1ff) << 16)));
    o->h4 = (cn | (prio << 10)) | (cp << 12);
}

void func_ov113_020e29e4(s32 x, s32 y, s32 anim, s32 prio, s32 time) {
    s32 i;
    s32 st;
    s32 acc;
    s32 n;
    u32 c;
    s32 base2;
    Ov113Flg *ea;
    Ov113Out *o;

    anim--;
    n   = data_ov113_020e4944.anims[anim].count;
    st  = data_ov113_020e4944.anims[anim].start;
    acc = 0;
    for (i = 0; i < n; i++) {
        acc += data_ov113_020e4944.frames[st + i].weight;
        if (time < acc) {
            break;
        }
    }
    i     = data_ov113_020e4944.frames[st + i].cell;
    st    = data_ov113_020e4944.cells[i].start;
    n     = data_ov113_020e4944.cells[i].count;
    base2 = st;
    for (i = 0; i < n; i++) {
        o  = data_ov113_020e4944.oam;
        c  = data_ov113_020e4944.c.v;
        ea = &data_ov113_020e4944.srcs[base2].f;
        setattr(o, c, x + data_ov113_020e4944.srcs[st + i].x, y + data_ov113_020e4944.srcs[st + i].y, prio, (u32) ea->hf,
                (u32) ea->vf, (u32) ea->sz, (u32) ea->shape, data_ov113_020e4944.srcs[st + i].tile, ea->pal);
        base2++;
        data_ov113_020e4944.c.v++;
    }
}
