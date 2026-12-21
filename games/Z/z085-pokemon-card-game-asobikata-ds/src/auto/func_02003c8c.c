#include "m2c.h"

s32 func_02065110();                                /* extern */
M2C_UNK func_02065170(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_02003c8c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK var_r4;

    var_r4 = 1;
    if (arg1 == 1) {
        var_r4 = 0;
    }
    func_02065170(func_02065110(), var_r4, arg2, arg3);
}
