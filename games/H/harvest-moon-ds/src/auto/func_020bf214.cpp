#include "m2c.h"
struct R {
    u8 x0, y0, x1, y1;
    s32 *tbl;
};
extern "C" {
R *func_020bf288(...);
s32 *func_020bf214(s32 arg0, s32 x, s32 y) {
    R *r = func_020bf288(arg0);
    if (r != 0) {
        x -= r->x0;
        y -= r->y0;
        s32 w  = r->x1 - r->x0;
        s32 *t = r->tbl;
        t += y * w;
        s32 *e = t + x;
        if (t[x] == -1) {
            e = 0;
        }
        return e;
    }
    return 0;
}
}
