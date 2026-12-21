#include "m2c.h"

s32 func_020b0d24();                                /* extern */
M2C_UNK func_020b0d34();                            /* extern */
M2C_UNK func_020bffd0(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_020c01d0(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (var_r4 != 1) {
        var_r4 = 0;
        if (func_020b0d24() != 0) {
            func_020b0d34();
        }
    }
    func_020bffd0(var_r4, 0, 0, 1);
}
