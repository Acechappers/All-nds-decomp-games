#include "m2c.h"

s32 func_020cb470(M2C_UNK);                         /* extern */
s32 func_020cba70();                                /* extern */
s32 func_020cba78(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020cba88(M2C_UNK, s32);                /* extern */

void func_020cb778(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_020cba70();
    if (arg1 < func_020cb470(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_020cba78(arg0, var_r4);
        }
    }
    func_020cba88(arg0, var_r4);
}
