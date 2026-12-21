#include "m2c.h"

u8 func_02098450(s32 arg0) {
    u8 var_r2;
    u8 var_r3;

    var_r2 = 0;
    var_r3 = 0;
    do {
        if (M2C_FIELD((arg0 + var_r3), u8 *, 0xC) != 0) {
            var_r2 = var_r3 + 1;
        }
        var_r3 += 1;
    } while ((u32) var_r3 < 8U);
    return var_r2;
}
