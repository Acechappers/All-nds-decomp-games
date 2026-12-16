/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
#include "ov115.h"

static inline void setattr(Ov115Out *o, u32 c, s32 x, s32 y, s32 prio, u32 hf, u32 vf, u32 size, u32 shape, s32 cn, s32 cp) {
    u32 s = shape << 14;
    u32 eff;
    s |= size << 30;
    eff = hf << 28;
    eff |= vf << 29;
    o += c;
    o->w0 = (eff | ((s | (y & 0xff)) | ((x & 0x1ff) << 16)));
    o->h4 = (cn | (prio << 10)) | (cp << 12);
}

void func_ov115_020e3700(s32 x, s32 y, s32 anim, s32 prio) {
    s32 i;
    s32 st;
    s32 n;
    s32 sum;
    s32 acc;
    s32 thr;
    u32 c;
    s32 base2;
    const Ov115Flg *ea;
    Ov115Out *o;

    anim--;
    n   = data_ov115_020e81c0[anim].count;
    st  = data_ov115_020e81c0[anim].start;
    sum = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov115_020e84a0[st + i].weight;
    }
    thr = *(volatile s32 *) 0x027FFC3C % sum;
    acc = 0;
    for (i = 0; i < n; i++) {
        acc += data_ov115_020e84a0[st + i].weight;
        if (thr < acc) {
            break;
        }
    }
    i     = data_ov115_020e84a0[st + i].cell;
    st    = data_ov115_020e830c[i].start;
    n     = data_ov115_020e830c[i].count;
    base2 = st;
    for (i = 0; i < n; i++) {
        o = data_ov115_020e9160.oam;
        c = data_ov115_020e9160.c.v;
        if (c >= 0x80) {
            return;
        }
        ea = &data_ov115_020e8638[base2].f;
        setattr(o, c, x + data_ov115_020e8638[st + i].x, y + data_ov115_020e8638[st + i].y, prio, (u32) ea->hf, (u32) ea->vf,
                (u32) ea->sz, (u32) ea->shape, data_ov115_020e8638[st + i].tile, ea->pal);
        base2++;
        data_ov115_020e9160.c.v++;
    }
}
