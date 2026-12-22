#include "m2c.h"
extern s8 data_0215f9b8[];
extern u8 *data_021c8c5c;
s32 func_0212a690(s32);
void func_0212a5b8(s32 i) {
    u8 *p = data_021c8c5c;
    s16 v = p[0xD] + func_0212a690(data_0215f9b8[i]);
    if (v > p[0xE]) {
        v = p[0xE];
    }
    if (v < 0) {
        v = 0;
    }
    p[0xD] = v;
}
