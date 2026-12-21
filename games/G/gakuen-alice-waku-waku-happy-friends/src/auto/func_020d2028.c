#include "m2c.h"

s32 func_020d3174(void *);                          /* extern */
void *func_020d31f8(s32, s32);                      /* extern */

s32 func_020d2028(void *arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_020d3174(arg0 + 0x38) > 0) {
    loop_2:
        if (((M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x9B8) * 4)), s32 *, 0x9AC) * 0xA) + arg1) ==
            M2C_FIELD(func_020d31f8(arg0 + 0x38, var_r5), s32 *, 0x3C)) {
            var_r4 = var_r5;
        } else {
            var_r5 += 1;
            if (var_r5 < func_020d3174(arg0 + 0x38)) {
                goto loop_2;
            }
        }
    }
    return var_r4;
}
