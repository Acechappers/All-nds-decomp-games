#include "m2c.h"

s32 func_02097e88(M2C_UNK, s32);                    /* extern */
M2C_UNK func_02097f04(M2C_UNK, s32);                /* extern */
s32 func_02097f34(M2C_UNK, s32);                    /* extern */

void func_02097e38(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if ((func_02097f34(arg0, var_r4) == 0) && (func_02097e88(arg0, var_r4) == 1)) {
            func_02097f04(arg0, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 0x9E);
}
