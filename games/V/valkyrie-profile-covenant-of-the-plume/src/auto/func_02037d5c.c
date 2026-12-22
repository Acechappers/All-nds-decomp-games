#include "m2c.h"

void func_02037d5c(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x138) == 0) {
        var_r1 = 4;
    } else {
        var_r1 = 2;
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = var_r1;
}
