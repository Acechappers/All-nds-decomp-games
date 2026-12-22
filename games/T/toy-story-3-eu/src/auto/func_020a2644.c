#include "m2c.h"

void func_020a2644(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x188);
    if (arg1 != 0) {
        var_r1 = temp_r1 | 0x10;
    } else {
        var_r1 = temp_r1 & ~0x10;
    }
    M2C_FIELD(arg0, s32 *, 0x188) = var_r1;
}
