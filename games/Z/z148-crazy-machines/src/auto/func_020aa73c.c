#include "m2c.h"

void func_020aa73c(void *arg0, u32 arg1) {
    s8 var_r1;

    if (arg1 > 2U) {
        var_r1                      = 0;
        M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1C) = (s8) arg1;
        var_r1                      = M2C_FIELD(arg0, s8 *, 0x1C);
    }
    M2C_FIELD(arg0, s8 *, 0x1D) = var_r1;
}
