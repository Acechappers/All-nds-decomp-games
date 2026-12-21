#include "m2c.h"

s32 func_020b9ffc(M2C_UNK);                         /* extern */
s32 func_020ba274();                                /* extern */
s32 func_020ba3b0(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020ba3c0(M2C_UNK, s32);                /* extern */

void func_020ba27c(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_020ba274();
    if (arg1 < func_020b9ffc(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_020ba3b0(arg0, var_r4);
        }
    }
    func_020ba3c0(arg0, var_r4);
}
