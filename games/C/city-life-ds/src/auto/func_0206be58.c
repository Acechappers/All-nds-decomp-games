#include "m2c.h"

s32 func_0206be0c(s32);                             /* extern */

s32 func_0206be58(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r6;

    var_r6 = arg0;
    var_r4 = 0;
    if (var_r6 < arg1) {
        do {
            temp_r0 = func_0206be0c(var_r6);
            var_r6 += 1;
            var_r4 += temp_r0;
        } while (var_r6 < arg1);
    }
    return var_r4;
}
