#include "m2c.h"

s32 func_0202a3f0(M2C_UNK, u32, s32, s32, s32);     /* extern */

s32 func_0202a568(M2C_UNK arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;
    u32 temp_r1;
    u32 temp_r2;

    temp_r1 = arg1 >> 1;
    temp_r2 = arg2 + 1;
    temp_r4 = arg3 >> 1;
    if (temp_r2 <= temp_r1) {
        return (temp_r4 << 0xC) - func_0202a3f0(arg0, temp_r1, temp_r1 - temp_r2, temp_r4, arg4);
    }
    return func_0202a3f0(arg0, temp_r1, temp_r2 - temp_r1, temp_r4, arg4) + (temp_r4 << 0xC);
}
