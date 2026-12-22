#include "m2c.h"

s32 func_020228b0();                                /* extern */
s32 func_02022b48();                                /* extern */

s32 func_02022b1c(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 == 1) {
        var_r1 = func_020228b0() * 0x5C;
    } else {
        var_r1 = func_02022b48() << 7;
    }
    return var_r1;
}
