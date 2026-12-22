/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020cd5c8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = arg1 - arg2;
    if (var_r3 < 0) {
        var_r3 += 0x168000;
    }
    if ((var_r3 <= 0xB4000) && (var_r3 > arg0)) {
        return arg1 - arg0;
    }
    return arg2;
}
