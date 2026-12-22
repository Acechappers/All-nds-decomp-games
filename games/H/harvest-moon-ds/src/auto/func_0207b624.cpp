#include "m2c.h"
struct C {
    virtual void d0();
    virtual void d1();
    virtual u16 *at(s32);
    s32 w;
};
struct S {
    u8 p0[3];
    s8 val;
    u8 p4;
    u8 dirty;
    u8 p6[2];
};
struct O {
    u8 p0[0x1F00];
    C grid;
    u8 p1[0x4350 - 0x1F08];
    s32 base, pal;
    u8 p2[0x45A4 - 0x4358];
    S s[8];
};
static inline void put(C &g, s32 x, s32 y, u16 c) {
    *g.at(y * g.w + x) = c;
}
static inline u16 ent(s32 t, s32 p) {
    return (t & 0x3FF) | (u16) (p << 12);
}
extern "C" {
extern s32 func_0207bb04(s32);
extern s32 func_0207bb34(s32);
void func_0207b624(O *o, s32 n) {
    S *s = &o->s[n];
    if (s->dirty == 0) {
        return;
    }
    s32 t;
    s8 v;
    s32 x;
    s32 r;
    s32 y;
    v = s->val;
    x = func_0207bb04(n) >> 3;
    y = (func_0207bb34(n) + 0x10) >> 3;
    t = v / 10;
    r = v % 10;
    if (v > 1) {
        u16 c;
        if (t <= 0) {
            c = 1;
        } else {
            c = ent(o->base + t, o->pal);
        }
        put(o->grid, x, y, c);
        put(o->grid, x + 1, y, ent(o->base + r, o->pal));
    } else {
        put(o->grid, x, y, 1);
        put(o->grid, x + 1, y, 1);
    }
    s->dirty = 0;
}
}
