/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -flag no-opt_dead_assignments */
#include "m2c.h"
#include "ov118.h"

static inline void setattr(Ov118OB *o, s32 x, s32 y, s32 prio, u32 eff, u32 size, u32 shape, s32 cn, s32 cp, s32 mode) {
    u32 s = (size << 30) | (shape << 14);
    o->w0 = (eff | ((s | ((y & 0xff) | (mode << 10))) | ((x & 0x1ff) << 16)));
    o->w4 = (cn | (prio << 10)) | (cp << 12);
}

s32 func_ov118_020e1e48(s32 x, s32 y, s32 k, s32 pal, s32 rnd) {
    s32 i;
    s32 st;
    s32 n;
    s32 sum;
    s32 acc;
    u32 c;
    s32 j;
    Ov118At *ea;
    Ov118OB *o;
    s32 ret;

    k--;
    n   = data_ov118_020e31e0.snk[k].n;
    st  = data_ov118_020e31e0.snk[k].s;
    sum = 0;
    for (i = 0; i < n; i++) {
        sum += data_ov118_020e31e0.cw[st + i].n;
    }
    ret = 0;
    if (rnd >= sum) {
        rnd = sum - 1;
        ret++;
    } else {
        rnd %= sum;
    }
    acc = 0;
    for (i = 0; i < n; i++) {
        acc += data_ov118_020e31e0.cw[st + i].n;
        if (rnd < acc) {
            break;
        }
    }
    i  = data_ov118_020e31e0.cw[st + i].s;
    n  = data_ov118_020e31e0.sn2[i].n;
    st = data_ov118_020e31e0.sn2[i].s;
    j  = st;
    for (i = 0; i < n; i++) {
        c = data_ov118_020e31e0.c.v;
        if (c >= 0x80) {
            return ret;
        }
        ea = &data_ov118_020e31e0.ent[j].h;
        o  = data_ov118_020e31e0.oam;
        setattr(o + c, x + data_ov118_020e31e0.ent[st + i].dx, y + data_ov118_020e31e0.ent[st + i].dy, pal,
                ((u32) ea->b9 << 29) | ((u32) ea->b8 << 28), (u32) ea->b12, (u32) ea->b10, data_ov118_020e31e0.ent[st + i].t,
                ea->lo, 0);
        j++;
        data_ov118_020e31e0.c.v++;
    }
    return ret;
}
