#include "m2c.h"

s32 func_020b9ffc(s32);                             /* extern */

s32 func_020b9418(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r2 = arg0 + 0x40;
            break;
        case 1:
            var_r2 = arg0 + 0x50;
            break;
        case 2:
            var_r2 = arg0 + 0x60;
            break;
        case 3:
            var_r2 = arg0 + 0x70;
            break;
    }
    var_r0 = func_020b9ffc(var_r2) - (arg2 * 0xA);
    if (var_r0 > 0xA) {
        var_r0 = 0xA;
    }
    return var_r0;
}
