#include "m2c.h"

s32 func_020636e8(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0 - arg1;
    if (var_r0 < 0) {
        var_r0 += 0x442;
    }
    return var_r0;
}
