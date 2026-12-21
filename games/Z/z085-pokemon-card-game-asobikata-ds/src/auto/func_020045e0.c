#include "m2c.h"

void *func_02068180();                              /* extern */

s32 func_020045e0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if (M2C_FIELD((M2C_FIELD(M2C_FIELD(func_02068180(), void **, 0x68), s32 *, 0x14) + (arg1 * 4)), s32 *, 0x40) != 3) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
