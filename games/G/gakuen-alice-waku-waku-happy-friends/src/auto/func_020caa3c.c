#include "m2c.h"

void *func_020cb4f4(s32, s32);                      /* extern */
s32 func_020cb5c4(void *);                          /* extern */

s32 func_020caa3c(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_020cb5c4(arg0 + 0x20) > 0) {
    loop_2:
        if (((M2C_FIELD(arg0, s32 *, 0x5C8) * 0xA) + arg1) == M2C_FIELD(func_020cb4f4(arg0 + 0x20, var_r5), s32 *, 0x3C)) {
            var_r4 = var_r5;
        } else {
            var_r5 += 1;
            if (var_r5 < func_020cb5c4(arg0 + 0x20)) {
                goto loop_2;
            }
        }
    }
    return var_r4;
}
