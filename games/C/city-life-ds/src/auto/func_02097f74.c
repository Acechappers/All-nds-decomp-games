#include "m2c.h"

s32 func_02097fc4(M2C_UNK, s32);                    /* extern */
M2C_UNK func_02098044(M2C_UNK, s32);                /* extern */
s32 func_0209807c(M2C_UNK, s32);                    /* extern */

void func_02097f74(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 1;
    do {
        if ((func_0209807c(arg0, var_r4) == 0) && (func_02097fc4(arg0, var_r4) == 1)) {
            func_02098044(arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 <= 3);
}
