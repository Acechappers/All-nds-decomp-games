#include "m2c.h"

void func_020160b0(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = *arg1;
    if (arg2 != 0) {
        var_r0 = temp_r0 | 0x4000;
    } else {
        var_r0 = temp_r0 & ~0x4000;
    }
    *arg1 = var_r0;
}
