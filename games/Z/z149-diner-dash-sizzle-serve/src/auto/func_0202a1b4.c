#include "m2c.h"

s32 func_0202d440(s32);                             /* extern */
s32 func_020330f4(M2C_UNK);                         /* extern */
s32 func_02033118(s32);                             /* extern */

s32 func_0202a1b4(void) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = func_020330f4(6);
    if (var_r5 != 0) {
        do {
            if (func_0202d440(var_r5) != 0) {
                var_r4 += 1;
            }
            var_r5 = func_02033118(var_r5);
        } while (var_r5 != 0);
    }
    return var_r4;
}
