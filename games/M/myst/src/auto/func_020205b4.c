#include "m2c.h"

s32 func_02084100(M2C_UNK, s32, s32);               /* extern */

s32 func_020205b4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
loop_1:
    temp_r0 = func_02084100(arg0, arg1 + var_r5, 0xC350);
    if (temp_r0 > 0) {
        var_r5 += temp_r0;
        if (temp_r0 >= 0) {
            goto loop_1;
        }
    }
    return var_r5;
}
