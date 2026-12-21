#include "m2c.h"

s32 func_02029988(void *arg0, u32 arg1) {
    s32 var_r3;
    u32 temp_r2;

    var_r3 = 0;
    if (arg1 == 0) {
        M2C_FIELD(arg0, u32 *, 0) = 0U;
        M2C_FIELD(arg0, u32 *, 4) = 0U;
        var_r3                    = 1;
    } else {
        if (M2C_FIELD(arg0, u32 *, 4) == 0) {
            M2C_FIELD(arg0, u32 *, 4) = arg1;
        }
        temp_r2 = M2C_FIELD(arg0, u32 *, 0);
        if (temp_r2 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
            M2C_FIELD(arg0, u32 *, 0) = (u32) (temp_r2 + 1);
        } else {
            M2C_FIELD(arg0, u32 *, 0) = 0U;
            M2C_FIELD(arg0, u32 *, 4) = 0U;
            var_r3                    = 1;
        }
    }
    return var_r3;
}
