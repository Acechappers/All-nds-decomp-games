#include "m2c.h"

s32 func_021173bc(void *arg0) {
    s32 var_r2;

    var_r2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x29C) > 0) {
        var_r2 = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2B0) & 0x4000) {
        var_r2 = 1;
    }
    return var_r2;
}
