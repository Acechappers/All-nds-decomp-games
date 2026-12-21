#include "m2c.h"

s32 func_020bd33c(M2C_UNK, s32, M2C_UNK);           /* extern */

s32 func_020bdab8(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020bd33c(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        var_r4 = 1;
    }
    return var_r4;
}
