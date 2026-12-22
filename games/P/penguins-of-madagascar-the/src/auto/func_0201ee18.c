#include "m2c.h"

void func_0201ee18(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x188);
    if (arg1 != 0) {
        var_r1 = temp_r1 & ~0x1F0000;
    } else {
        var_r1 = temp_r1 | 0x1F0000;
    }
    M2C_FIELD(arg0, s32 *, 0x188) = var_r1;
}
