#include "m2c.h"

s32 func_020b7598(M2C_UNK);                         /* extern */
s32 func_020b77d4();                                /* extern */
s32 func_020b78cc(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020b78dc(M2C_UNK, s32);                /* extern */

void func_020b77dc(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_020b77d4();
    if (arg1 < func_020b7598(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_020b78cc(arg0, var_r4);
        }
    }
    func_020b78dc(arg0, var_r4);
}
