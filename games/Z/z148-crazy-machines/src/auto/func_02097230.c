#include "m2c.h"

s32 func_020412a4();                                /* extern */
s32 func_020c3fd4(s32, s32);                        /* extern */

s32 func_02097230(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if ((var_r4 == 0) || (func_020c3fd4(var_r4, func_020412a4()) == 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
