#include "m2c.h"

void func_020ce264(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 4;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = var_r1;
}
