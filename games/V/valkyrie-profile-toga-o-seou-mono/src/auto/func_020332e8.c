/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_020101f4();         /* extern */
extern M2C_UNK data_02098730;

u32 func_020332e8(s32 arg0) {
    s8 temp_r2;
    u32 var_r0;
    u32 var_r3;

    if (func_020101f4(arg0, &data_02098730, 6) != 0) {
        return -1U;
    }
    var_r0 = 0;
    var_r3 = 0;
    do {
        temp_r2 = M2C_FIELD((arg0 + var_r3), s8 *, 6);
        var_r3 += 1;
        var_r0 = (0xA * var_r0) + (temp_r2 - 0x30);
    } while (var_r3 < 9U);
    return var_r0;
}
