#include "m2c.h"

M2C_UNK func_0205b2b8(M2C_UNK, s32);                /* extern */
s32 func_0205b3b0(M2C_UNK);                         /* extern */

s32 func_0205b324(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r2;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0205b3b0(arg2);
    if (temp_r0 == 0x10) {
        var_r4 = 1;
    }
    if (arg1 == 0) {
        var_r2 = -1;
    } else {
        var_r2 = 1;
    }
    func_0205b2b8(arg0, var_r2 * temp_r0);
    return var_r4;
}
