#include "m2c.h"

M2C_UNK func_0203e1d8();                            /* extern */

s32 func_020732d0(s32 arg0, s32 arg1) {
    s32 var_r4;

    if (arg1 == 0x3F1) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        func_0203e1d8(arg0);
    }
    return var_r4;
}
