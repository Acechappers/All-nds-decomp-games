#include "m2c.h"
void func_020f7ca4(s32, s32, s32, s32);
void func_020f9ff4(s32 arg0, s32 arg1, u16 *arg2, u8 *arg3, s32 arg4) {
    s32 i;
    s32 a;
    s32 k;
    u8 z;
    s32 b;
    u8 y;
    u8 x;
    k = arg1 * 2;
    a = *(u16 *) ((u8 *) arg2 + k * 2);
    b = *(u16 *) ((u8 *) arg2 + (k + 1) * 2);
    for (i = 0; i < arg4; i += 3) {
        y = arg3[i + 1];
        x = arg3[i];
        z = arg3[i + 2];
        func_020f7ca4(arg0, x, y, a);
        if (z == 2) {
            func_020f7ca4(arg0, x, y, b);
        }
    }
}
