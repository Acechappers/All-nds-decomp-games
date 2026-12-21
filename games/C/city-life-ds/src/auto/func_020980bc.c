#include "m2c.h"

s32 func_0209810c(M2C_UNK, s32);                    /* extern */
M2C_UNK func_0209818c(M2C_UNK, s32);                /* extern */
s32 func_020981c4(M2C_UNK, s32);                    /* extern */

void func_020980bc(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 1;
    do {
        if ((func_020981c4(arg0, var_r4) == 0) && (func_0209810c(arg0, var_r4) == 1)) {
            func_0209818c(arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 <= 3);
}
