#include "m2c.h"

s32 func_02101c90(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xB48);
    if (arg1 == temp_r3) {
        return temp_r3;
    }
    if ((u32) (arg1 - 1) > 1U) {
        return temp_r3;
    }
    M2C_FIELD(arg0, s32 *, 0xB68) = (s32) (M2C_FIELD(arg0, s32 *, 0xB68) | 2);
    return arg1;
}
