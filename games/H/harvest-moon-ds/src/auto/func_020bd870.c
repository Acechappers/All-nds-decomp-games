#include "m2c.h"
void func_020bd92c(void *, s32, s32, s32);
void *func_020bf214(s32, s32, s32);
void func_020bd870(s32 arg0, s32 x, s32 y) {
    s32 i;
    void *p;
    y -= 1;
    for (i = 0; i < 4; i++) {
        p = func_020bf214(arg0, x - 1 + i, y);
        if (p) {
            func_020bd92c(p, arg0, x - 1 + i, y);
        }
    }
    for (i = 0; i < 2; i++) {
        y++;
        p = func_020bf214(arg0, x - 1, y);
        if (p) {
            func_020bd92c(p, arg0, x - 1, y);
        }
        p = func_020bf214(arg0, x + 2, y);
        if (p) {
            func_020bd92c(p, arg0, x + 2, y);
        }
    }
}
