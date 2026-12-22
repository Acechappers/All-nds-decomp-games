#include "m2c.h"
typedef union {
    struct {
        u8 type : 3;
    } b;
    struct {
        u32 type : 3;
        u32 p : 5;
        u32 v : 5;
        u32 q : 10;
        u32 s : 3;
    } w;
} C;
C *func_020bf214(s32, s32, s32);
s32 func_020bfb94(s32 a0, s32 x, s32 y, C *me) {
    s32 r = 0x404;
    C *c  = func_020bf214(a0, x, y - 1);
    if (c && c->b.type == 1 && c->w.v == 0x14) {
        if (c->w.s >= me->w.s) {
            r += 3;
        }
    }
    c = func_020bf214(a0, x, y + 1);
    if (c && c->b.type == 1 && c->w.v == 0x14) {
        if (c->w.s >= me->w.s) {
            if (r == 0x404) {
                r = 0x405;
            } else {
                r = 0x406;
            }
        }
    }
    return r + (me->w.s - 2) * 4;
}
