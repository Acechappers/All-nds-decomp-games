#include "m2c.h"

s32 func_02062f3c(M2C_UNK);                         /* extern */
M2C_UNK func_020b035c(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020afe98(M2C_UNK arg0) {
    s32 var_r4;

    if (func_02062f3c(2) != 0) {
        var_r4 = 0;
        func_020b035c(arg0, 2);
    } else {
        var_r4 = 0x80000001;
        func_020b035c(arg0, 8);
    }
    return var_r4;
}
