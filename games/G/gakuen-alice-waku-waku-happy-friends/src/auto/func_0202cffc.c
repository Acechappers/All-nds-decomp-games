#include "m2c.h"

s32 func_0202cf6c(M2C_UNK);                         /* extern */
M2C_UNK func_0202d208(M2C_UNK, s32);                /* extern */
s32 func_0202d240();                                /* extern */
s32 func_0202d248(M2C_UNK, s32);                    /* extern */

void func_0202cffc(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_0202d240();
    if (arg1 < func_0202cf6c(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_0202d248(arg0, var_r4);
        }
    }
    func_0202d208(arg0, var_r4);
}
