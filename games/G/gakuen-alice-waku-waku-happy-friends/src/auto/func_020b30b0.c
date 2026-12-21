#include "m2c.h"

s32 func_020b3ea4(s32);                             /* extern */

s32 func_020b30b0(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = func_020b3ea4(arg0 + 0x38) - (arg1 * 0xA);
    if (var_r0 > 0xA) {
        var_r0 = 0xA;
    }
    return var_r0;
}
