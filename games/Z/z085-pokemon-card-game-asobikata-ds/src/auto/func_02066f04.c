/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02066c5c(s32, s32, M2C_UNK);           /* extern */

void func_02066f04(s32 arg0, M2C_UNK arg1) {
    s32 temp_r1;
    s32 var_r5;

    var_r5 = 0;
    do {
        temp_r1 = (var_r5 * 0x3C) + arg0;
        if (M2C_FIELD(temp_r1, u8 *, 0x41) != 0) {
            func_02066c5c(arg0, M2C_FIELD(temp_r1, s32 *, 0x34), arg1);
        }
        var_r5 += 1;
    } while (var_r5 < 0xE);
}
