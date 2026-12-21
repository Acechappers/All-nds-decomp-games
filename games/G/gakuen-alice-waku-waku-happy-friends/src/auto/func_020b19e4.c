#include "m2c.h"

void *func_020b3f28(s32, s32);                      /* extern */

s32 func_020b19e4(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r3;

    temp_r2 = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x948);
    var_r3  = -1;
    if (temp_r2 != -1) {
        if (arg1 >= 2) {
            var_r3 = temp_r2;
        } else {
            var_r3 = M2C_FIELD(func_020b3f28(arg0 + 0x38, temp_r2), s32 *, 0x44);
        }
    }
    return var_r3;
}
