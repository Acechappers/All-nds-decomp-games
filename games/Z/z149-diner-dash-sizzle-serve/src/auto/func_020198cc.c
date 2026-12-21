#include "m2c.h"

M2C_UNK func_02019808(u16, M2C_UNK, M2C_UNK);       /* extern */

s32 func_020198cc(M2C_UNK arg0, M2C_UNK arg1) {
    u16 var_r4;

    var_r4 = 0;
    do {
        func_02019808(var_r4, arg0, arg1);
        var_r4 += 1;
    } while ((u32) var_r4 < 3U);
    return 0;
}
