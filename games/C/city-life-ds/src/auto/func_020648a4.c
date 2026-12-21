#include "m2c.h"

s32 func_02064888(M2C_UNK, u32);                    /* extern */

u32 func_020648a4(M2C_UNK arg0) {
    s32 temp_r0;
    u32 var_r4;
    u32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        temp_r0 = func_02064888(arg0, var_r5);
        var_r5 += 1;
        var_r4 += temp_r0;
    } while (var_r5 < 6U);
    return var_r4;
}
