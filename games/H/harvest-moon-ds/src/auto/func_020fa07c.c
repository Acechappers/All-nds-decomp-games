#include "engine.h"
#include "m2c.h"

void func_020f7ca4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020fa07c(s32 arg0, s32 arg1, u16 *arg2, u8 *arg3, s32 arg4) {
    s32 k;
    s32 a;
    s32 b;
    s32 i;
    u8 x;
    u8 y;
    k = arg1 * 2;
    a = *(u16 *) ((u8 *) arg2 + k * 2);
    b = *(u16 *) ((u8 *) arg2 + (k + 1) * 2);
    for (i = 0; i < arg4; i += 3) {
        y = arg3[i + 1];
        x = arg3[i];
        func_020f7ca4(arg0, x, y, b);
        func_020f7ca4(arg0, x, y + 1, a);
    }
}
