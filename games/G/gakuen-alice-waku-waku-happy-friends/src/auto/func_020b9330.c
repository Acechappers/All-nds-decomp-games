#include "m2c.h"

s32 func_020b7598(s32);                             /* extern */
void *func_020b75d0(s32, s32);                      /* extern */

s32 func_020b9330(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_020b7598(arg0 + 0x20) > 0) {
    loop_1:
        if (arg1 == M2C_FIELD(func_020b75d0(arg0 + 0x20, var_r5), s32 *, 0x3C)) {
            var_r4 = var_r5;
        } else {
            var_r5 += 1;
            if (var_r5 < func_020b7598(arg0 + 0x20)) {
                goto loop_1;
            }
        }
    }
    return var_r4;
}
