#include "m2c.h"

s32 func_020c04ac(s32, M2C_UNK, s32);               /* extern */
s32 func_020c05b0(M2C_UNK);                         /* extern */

s32 func_020c0634(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (arg2 > 0) {
    loop_1:
        if (*(s8 *) (arg0 + var_r4) != 0) {
            var_r4 += 1;
            if (var_r4 < arg2) {
                goto loop_1;
            }
        }
    }
    if (var_r4 >= arg2) {
        return var_r4 + func_020c05b0(arg1);
    }
    return var_r4 + func_020c04ac(arg0 + var_r4, arg1, arg2 - var_r4);
}