#include "m2c.h"

s32 func_020f7e40(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2F98);
    if (arg1 == temp_r0) {
        return temp_r0;
    }
    if ((u32) (arg1 - 1) > 1U) {
        return temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x2FB8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2FB8) | 2);
    return arg1;
}
