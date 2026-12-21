#include "m2c.h"

void func_020c66c0(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (arg1 == 0) {
        var_r1 = temp_r1 - 1;
    } else {
        var_r1 = temp_r1 + 1;
    }
    if (var_r1 < 0) {
        return;
    }
    if (var_r1 >= 3) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 3) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
}
