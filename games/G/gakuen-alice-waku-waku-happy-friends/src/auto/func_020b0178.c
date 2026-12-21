#include "m2c.h"

s32 func_02063138();                                /* extern */
M2C_UNK func_020b035c(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020b0178(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_02063138();
    if (temp_r0 > 0) {
        func_020b035c(arg0, 6);
    } else if (temp_r0 < 0) {
        var_r4 = 0x80000005;
        func_020b035c(arg0, 8);
    }
    return var_r4;
}
