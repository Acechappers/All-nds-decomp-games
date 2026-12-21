#include "m2c.h"

s32 func_020f35cc(M2C_UNK);                         /* extern */
s32 func_020f3c88();                                /* extern */
s32 func_020f3c90(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020f3ca0(M2C_UNK, s32);                /* extern */

void func_020f3944(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_020f3c88();
    if (arg1 < func_020f35cc(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_020f3c90(arg0, var_r4);
        }
    }
    func_020f3ca0(arg0, var_r4);
}
