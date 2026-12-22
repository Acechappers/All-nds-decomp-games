#include "m2c.h"
extern u8 *data_021c8c5c;
s32 func_020b5210(s32);
s32 func_0212a690(s16);
void func_0212a604(s32 x) {
    u8 *p = data_021c8c5c;
    s16 v = p[0xD] + func_0212a690(func_020b5210(x));
    if (v > p[0xE]) {
        v = p[0xE];
    }
    if (v < 0) {
        v = 0;
    }
    p[0xD] = v;
}
