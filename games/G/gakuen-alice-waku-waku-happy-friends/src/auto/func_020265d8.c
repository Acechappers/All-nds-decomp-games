#include "m2c.h"

s32 func_02026588();                                /* extern */
s32 func_02026634(M2C_UNK, s32, M2C_UNK);           /* extern */

s32 func_020265d8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_02026588();
    if (temp_r0 != 0) {
        var_r4 = func_02026634(arg0, temp_r0, arg2);
    }
    return var_r4;
}
