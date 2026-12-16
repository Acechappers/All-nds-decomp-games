/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "m2c.h"
#include "ov114.h"

static inline void setattr(Ov114Out *o, u32 c, s32 x, s32 y, s32 prio, u32 hf, u32 vf, u32 size, u32 shape, s32 cn, s32 cp) {
    u32 s = shape << 14;
    u32 eff;
    s |= size << 30;
    eff = hf << 28;
    eff |= vf << 29;
    o += c;
    o->w0 = (eff | ((s | (y & 0xff)) | ((x & 0x1ff) << 16)));
    o->h4 = (cn | (prio << 10)) | (cp << 12);
}

void func_ov114_020e21b0(s32 x, s32 y, s32 anim, s32 prio) {
    s32 i;
    s32 st;
    s32 n;
    s32 sum;
    s32 acc;
    s32 thr;
    u32 c;
    s32 base2;
    const Ov114Flg *ea;
    Ov114Out *o;

    anim--;
    n   = data_ov114_020e5734[anim].count;
    st  = data_ov114_020e5734[anim].start;
    sum = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov114_020e58ec[st + i].weight;
    }
    thr = *(volatile s32 *) 0x027FFC3C % sum;
    acc = 0;
    for (i = 0; i < n; i++) {
        acc += data_ov114_020e58ec[st + i].weight;
        if (thr < acc) {
            break;
        }
    }
    i     = data_ov114_020e58ec[st + i].cell;
    st    = data_ov114_020e57fc[i].start;
    n     = data_ov114_020e57fc[i].count;
    base2 = st;
    for (i = 0; i < n; i++) {
        o = data_ov114_020e6148.oam;
        c = data_ov114_020e6148.c.v;
        if (c >= 0x80) {
            return;
        }
        ea = &data_ov114_020e59e0[base2].f;
        setattr(o, c, x + data_ov114_020e59e0[st + i].x, y + data_ov114_020e59e0[st + i].y, prio, (u32) ea->hf, (u32) ea->vf,
                (u32) ea->sz, (u32) ea->shape, data_ov114_020e59e0[st + i].tile, ea->pal);
        base2++;
        data_ov114_020e6148.c.v++;
    }
}
