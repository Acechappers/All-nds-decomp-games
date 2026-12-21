#include "m2c.h"

void func_020bbb20(s32 arg0, void *arg1) {
    s32 var_r0;

    if (M2C_FIELD(arg1, s32 *, 0x1DC) == 0) {
        var_r0 = 7;
    } else {
        var_r0 = 8;
    }
    M2C_FIELD(arg1, s32 *, 0x1CC) = var_r0;
}
