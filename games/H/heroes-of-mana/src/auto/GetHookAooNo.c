/* compiler: 2.0/sp1p5 -profile */
/* near start: 62 diffs with profile "2.0/sp1p5 -profile" */
#include "m2c.h"

typedef struct {
    u8 pad0[8];
    u32 r0 : 23;
    u32 idx : 4;
    u32 r27 : 2;
    u32 f29 : 1;
    u32 r30 : 2;
    u8 pad1[0x60 - 0xc];
    s8 s60;
    s8 s61;
    u8 pad2[0xa8 - 0x62];
    u16 lo : 7;
    u16 hi : 7;
    u16 mode : 2;
    u8 pad3[1];
    u8 bab;
} Obj;

typedef struct {
    u8 v : 7;
    u8 top : 1;
} E7;

typedef struct {
    u8 pad[0x2b4];
    E7 e[12];
    u8 pad2[0x2d0 - 0x2c0];
} Sd;

typedef struct {
    u8 pad[0x28];
    Sd *sd;
} G2;

typedef struct {
    u8 pad[0x60];
    s8 s60;
    s8 s61;
    u8 pad2[0x110 - 0x62];
} Oth;

static inline s32 Abs(s32 x) {
    if (x < 0) {
        x = -x;
    }
    return x;
}
s32 GetHookObjNo(s32, s32);
void SetHookCondSt(Obj *);

extern G2 *data_0203673c;
extern Oth data_ov003_020b0cf0[];

s32 GetHookAooNo(Obj *obj, s32 a1, s32 smode, s32 rank) {
    u8 list[12];
    u32 dist[12];
    u8 order[12];
    s32 m;
    s32 n;
    s32 k;
    s32 i;
    s32 j;
    s32 q;
    u8 *lp;
    E7 *e;
    s32 dy;
    Oth *o;
    s32 dx;

    n = 0;
    if (obj->idx >= 4) {
        return -1;
    }
    if (obj->f29 != 0 && obj->mode == 2 && obj->bab >= 0x42) {
        obj->bab = GetHookObjNo(obj->lo, obj->hi);
        SetHookCondSt(obj);
    }
    e  = data_0203673c->sd[((Obj *) obj)->idx].e;
    lp = list;
    for (i = 0; i < 12; i++) {
        if (e[i].v == 0x7f) {
            continue;
        }
        if (a1 == 0) {
            if (e[i].top == 0) {
                goto store;
            }
            continue;
        } else if (a1 == 1) {
            if (e[i].top == 0) {
                continue;
            }
        }
    store:
        *lp++ = e[i].v;
        n++;
    }
    if (rank != 0) {
        rank--;
    }
    if (rank >= n) {
        return -1;
    }
    if (smode != 2) {
        m = 0;
        for (i = 0; i < n; i++) {
            dist[i] = (data_ov003_020b0cf0[list[i]].s60 - obj->s60 < 0 ? -(data_ov003_020b0cf0[list[i]].s60 - obj->s60)
                                                                       : data_ov003_020b0cf0[list[i]].s60 - obj->s60) +
                      (data_ov003_020b0cf0[list[i]].s61 - obj->s61 < 0 ? -(data_ov003_020b0cf0[list[i]].s61 - obj->s61)
                                                                       : data_ov003_020b0cf0[list[i]].s61 - obj->s61);
        }
        if (smode == 0) {
            for (i = 0; i < n; i++, m++) {
                for (j = 0; j < m; j++) {
                    if (dist[i] < dist[order[j]]) {
                        break;
                    }
                }
                for (q = m - 1; q >= j; q--) {
                    u8 *op = &order[q];
                    op[1]  = op[0];
                }
                order[j] = i;
            }
        } else if (smode == 1) {
            for (i = 0; i < n; i++, m++) {
                for (j = 0; j < m; j++) {
                    if (dist[i] > dist[order[j]]) {
                        break;
                    }
                }
                for (q = m - 1; q >= j; q--) {
                    order[q + 1] = order[q];
                }
                order[j] = i;
            }
        }
        return list[order[rank]];
    }
    return list[rank];
}
