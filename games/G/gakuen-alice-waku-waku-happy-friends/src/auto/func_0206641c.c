#include "m2c.h"

s32 func_02066198(M2C_UNK);                         /* extern */
s32 func_020664b4();                                /* extern */
s32 func_020664bc(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020664cc(M2C_UNK, s32);                /* extern */

void func_0206641c(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_020664b4();
    if (arg1 < func_02066198(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_020664bc(arg0, var_r4);
        }
    }
    func_020664cc(arg0, var_r4);
}
