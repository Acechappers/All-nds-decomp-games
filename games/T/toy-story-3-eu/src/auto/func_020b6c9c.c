#include "m2c.h"

s32 func_020b6c9c(void *arg0, void *arg1) {
    s32 var_r3;

    var_r3 = M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0x48);
    if (var_r3 < 0) {
        var_r3 = 0 - var_r3;
    }
    if (var_r3 < (s32) M2C_FIELD(arg1, s32 *, 4)) {
        M2C_FIELD(arg1, void **, 8) = arg0;
        M2C_FIELD(arg1, s32 *, 4)   = var_r3;
    }
    return 1;
}
