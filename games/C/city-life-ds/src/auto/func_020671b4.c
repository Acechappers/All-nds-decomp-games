#include "m2c.h"

s32 func_0200237c(s32, s32);                        /* extern */

s32 func_020671b4(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0200237c(arg0 + 0x1054, arg0 + 0x110C);
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    return var_r0;
}
