#include "m2c.h"
extern "C" {
extern void func_020bbe04(s32);
extern s32 *func_020bf214(s32, s32, s32);
extern u8 *func_020c596c(s32);
extern void func_020c5998(s32, s32, s32, s32, s32);
extern s32 func_020c9f5c();
extern u8 data_0215c0a4[];
struct R {
    u8 x0, y0, x1, y1;
};
void func_020bc9f8(s32 map, u16 *p, R *r) {
    if (map >= 6) {
        return;
    }
    u16 prev;
    s32 obj;
    u16 cur;
    s32 n;
    s32 y;
    s32 x;
    s32 x1;
    obj = data_0215c0a4[map];
    if (*(u16 *) (func_020c596c(obj) + 2) != 0) {
        return;
    }
    n = (u8) func_020c9f5c();
    for (y = r->y0; y < r->y1 - 1; y++) {
        cur = 0;
        for (x = r->x0; x < r->x1; x++, p++) {
            prev = cur;
            cur  = *p;
            if (prev != 0 && prev == cur) {
                u16 *q = p + (r->x1 - r->x0) - 1;
                if (q[0] == prev && q[1] == prev) {
                    if (--n == 0) {
                        func_020c5998(obj, (prev >> 8) + 0x111, (u8) prev - 1, x - 1, y);
                        x1                             = x - 1;
                        *func_020bf214(map, x1, y)     = 5;
                        *func_020bf214(map, x, y)      = 0x10005;
                        *func_020bf214(map, x1, y + 1) = 0x20005;
                        *func_020bf214(map, x, y + 1)  = 0x30005;
                        return;
                    }
                }
            }
        }
    }
}
}
