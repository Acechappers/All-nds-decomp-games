#include "m2c.h"
extern s32 data_021c7300;
extern struct {
    s32 p[4];
    s32 base;
} data_022c6d68;
void func_02141478(s32, s32, s32, s32, s32, s32);
void func_02141720(s32, s32, s32);
void func_0213f27c(s32 a, s32 b, s32 c) {
    s32 x    = data_021c7300;
    s32 base = data_022c6d68.base;
    if (x != -1) {
        func_02141478(x, a, base + b, c, 0, 0);
    } else {
        func_02141720(a, base + b, c);
    }
}
