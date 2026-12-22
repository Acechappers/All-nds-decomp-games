#include "m2c.h"
void func_020bd848(s32 *);
s32 *func_020bf214(s32, s32, s32);
void func_020bd7b0(s32 arg0, s32 x, s32 y) {
    s32 i;
    s32 *t;
    y--;
    for (i = 0; i < 4; i++) {
        t = func_020bf214(arg0, x - 1 + i, y);
        if (t != NULL) {
            func_020bd848(t);
        }
    }
    for (i = 0; i < 2; i++) {
        y++;
        t = func_020bf214(arg0, x - 1, y);
        if (t != NULL) {
            func_020bd848(t);
        }
        t = func_020bf214(arg0, x + 2, y);
        if (t != NULL) {
            func_020bd848(t);
        }
    }
}
