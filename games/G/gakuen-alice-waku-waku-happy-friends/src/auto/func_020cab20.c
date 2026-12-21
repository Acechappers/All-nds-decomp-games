#include "m2c.h"

s32 func_020cb470(s32);                             /* extern */

s32 func_020cab20(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_020cb470(arg0 + 0x30) > 0) {
        do {
            var_r5 += 1;
            var_r4 += 1;
        } while (var_r5 < func_020cb470(arg0 + 0x30));
    }
    var_r0 = var_r4 - (arg1 * 0xA);
    if (var_r0 > 0xA) {
        var_r0 = 0xA;
    }
    return var_r0;
}
