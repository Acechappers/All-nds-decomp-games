#include "m2c.h"

s32 func_02037f64(u32, M2C_UNK, M2C_UNK);           /* extern */
extern M2C_UNK data_020e1e24;

u8 func_02038c74(u32 arg0) {
    s32 var_r0;
    s32 var_r2;
    s32 var_r4;
    u8 temp_r1;
    u8 var_r3;

    var_r4 = func_02037f64(arg0, 0, 0);
    if (arg0 >= 5U) {
        var_r0 = 0x46;
    } else {
        var_r0 = func_02037f64(arg0 + 1, 0, 0);
    }
    var_r3 = 0;
    if (var_r4 < var_r0) {
        var_r2 = (var_r4 * 0x14) + (s32) &data_020e1e24;
        do {
            temp_r1 = M2C_FIELD(var_r2, u8 *, 0x93);
            var_r4 += 1;
            var_r2 += 0x14;
            if (temp_r1 != 0) {
                var_r3 += 1;
            }
        } while (var_r4 < var_r0);
    }
    return var_r3;
}
