#include "m2c.h"

s32 func_020639b0(s8 *arg0) {
    s32 var_r4;
    s8 *var_r0;
    s8 temp_r2;

    var_r0 = arg0;
    var_r4 = 0;
    if (*var_r0 != 0) {
    loop_1:
        temp_r2 = *var_r0;
        if (temp_r2 == 0x2A) {
            var_r4 ^= func_020639b0(var_r0 + 1);
        } else {
            var_r0 += 1;
            var_r4 = (temp_r2 & 0x5F) + (var_r4 * 0x1F);
            if (*var_r0 != 0) {
                goto loop_1;
            }
        }
    }
    return var_r4;
}
