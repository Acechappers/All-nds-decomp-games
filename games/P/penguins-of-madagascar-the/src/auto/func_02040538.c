#include "m2c.h"

s32 func_0200a81c(s32, M2C_UNK);                    /* extern */

void *func_02040538(void *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_0200a81c(arg1 * 4, 0);
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return arg0;
}
