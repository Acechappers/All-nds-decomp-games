#include "m2c.h"

s32 func_0206ef8c(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    var_r1  = temp_r1 - temp_r2;
    if (temp_r2 >= temp_r1) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r1;
    var_r0                      = 1;
    if (var_r1 != 0) {
        var_r0 = 0;
    }
    return var_r0;
}
