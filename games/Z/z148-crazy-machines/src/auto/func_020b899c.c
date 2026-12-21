#include "m2c.h"

s32 func_020b899c(void *arg0, s32 arg1) {
    s32 var_lr;
    void *var_r0;

    var_r0                           = arg0;
    var_lr                           = 0;
    M2C_FIELD(var_r0, s32 *, 0x500C) = 0;
    M2C_FIELD(var_r0, s8 *, 0x5012)  = -1;
    if (arg1 > 0) {
        do {
            M2C_FIELD(var_r0, s8 *, 0x5237)  = 0;
            M2C_FIELD(var_r0, s32 *, 0x5240) = 0;
            M2C_FIELD(var_r0, s32 *, 0x5244) = 0;
            M2C_FIELD(var_r0, s32 *, 0x5248) = 0;
            var_lr += 1;
            M2C_FIELD(var_r0, s8 *, 0x5235) = -1;
            var_r0 += 0x1C;
        } while (var_lr < arg1);
    }
    return 0;
}
