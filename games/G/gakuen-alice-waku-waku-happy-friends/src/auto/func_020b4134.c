#include "m2c.h"

s32 func_020b3ea4(M2C_UNK);                         /* extern */
s32 func_020b412c();                                /* extern */
s32 func_020b4268(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020b4278(M2C_UNK, s32);                /* extern */

void func_020b4134(M2C_UNK arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = func_020b412c();
    if (arg1 < func_020b3ea4(arg0)) {
        for (var_r5 = 0; var_r5 < arg1; var_r5 += 1) {
            var_r4 = func_020b4268(arg0, var_r4);
        }
    }
    func_020b4278(arg0, var_r4);
}
