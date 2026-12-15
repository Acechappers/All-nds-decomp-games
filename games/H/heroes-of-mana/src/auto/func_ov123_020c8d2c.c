/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 w;
    u32 w4;
} Ent;

typedef struct {
    u8 pad[8];
    Ent *e;
    u8 n;
} Obj;

typedef struct {
    s32 y;
    s32 x;
} Pos;

static inline void GetPos(Ent *e, s32 *p) {
    p[0] = (e->w & 0x1FF0000) >> 16;
    p[1] = e->w & 0xFF;
}

static inline void SetPos(Ent *e, s32 x, s32 y) {
    e->w = (e->w & 0xFE00FF00) | (x & 0xFF) | ((y & 0x1FF) << 16);
}

void func_ov123_020c8d2c(Obj *o, s32 idx, s32 b, s32 a) {
    Ent *e = o->e;
    Pos p0;
    Pos p;
    s32 i;
    s32 dx;

    if (idx >= 0) {
        SetPos(&e[idx], a, b);
        return;
    }
    GetPos(&e[0], (s32 *) &p0);
    SetPos(&e[0], a, b);
    b -= p0.y;
    dx = a - p0.x;
    for (i = 1; i < o->n; i++) {
        GetPos(&e[i], (s32 *) &p);
        SetPos(&e[i], p.x + dx, b + p.y);
    }
}
