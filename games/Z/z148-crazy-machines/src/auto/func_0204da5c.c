#include "m2c.h"

s32 func_0201a7a8();                                /* extern */
s32 func_020c3fd4(s32, s32);                        /* extern */

s32 func_0204da5c(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if ((var_r4 == 0) || (func_020c3fd4(var_r4, func_0201a7a8()) == 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
