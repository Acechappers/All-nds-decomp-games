#include "m2c.h"
struct O {
    u8 p0[4];
    s16 x, y, w, h;
    s32 state;
};
extern "C" {
extern u8 data_021c8cd0;
extern u16 data_021c8cd8, data_021c8cdc;
extern u8 data_0217f070[];
extern s32 func_02016fac(const s32 *, const s32 *, const s32 *);
}
struct Pt {
    s32 x, y;
    Pt() {}
};
static inline s32 less(const s32 &v, const s32 &lo, const s32 &hi) {
    return func_02016fac(&v, &lo, &hi);
}
struct Rect {
    void *vt;
    s32 x, y, w, h;
    Rect(s32 a, s32 b, s32 c, s32 d) :
        vt(data_0217f070),
        x(a),
        y(b),
        w(c),
        h(d) {}
    s32 contains(const Pt &pt) const {
        s32 r = 0;
        s32 yb;
        s32 xr;
        xr = x + w - 1;
        if (func_02016fac(&pt.x, &x, &xr)) {
            yb = y + h - 1;
            if (func_02016fac(&pt.y, &y, &yb)) {
                r = 1;
            }
        }
        return r;
    }
};
extern "C" s32 func_02016e7c(O *o, s32 dx, s32 dy) {
    s32 hit = 0;
    if (data_021c8cd0 & 0x10) {
        s32 ty = data_021c8cd8;
        s32 tx = data_021c8cdc;
        Pt pt;
        pt.y = ty;
        pt.x = tx;
        Rect rc(o->x + dx, o->y + dy, o->w, o->h);
        Rect *p = &rc;
        if (p->contains(pt)) {
            hit = 1;
        }
    }
    if (hit) {
        switch (o->state) {
            case 0:
            case 1:
                o->state = 2;
                break;
            case 2:
                o->state = 3;
                break;
        }
        return 1;
    }
    o->state = (o->state & 2) ? 1 : 0;
    return 0;
}
