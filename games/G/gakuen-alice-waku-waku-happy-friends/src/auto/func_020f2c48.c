#include "m2c.h"

s32 func_020f35cc(s32);                             /* extern */

s32 func_020f2c48(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_020f35cc(arg0 + 0x30) > 0) {
        do {
            var_r5 += 1;
            var_r4 += 1;
        } while (var_r5 < func_020f35cc(arg0 + 0x30));
    }
    return var_r4;
}
