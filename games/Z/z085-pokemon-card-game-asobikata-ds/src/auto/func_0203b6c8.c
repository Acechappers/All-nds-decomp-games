#include "m2c.h"

M2C_UNK func_0203bc18(s32, s32);                    /* extern */
M2C_UNK func_0203bc54(s32, s32, M2C_UNK);           /* extern */

void func_0203b6c8(s32 arg0) {
    s32 var_r4;
    s32 var_r5_2;
    u32 var_r5;
    u32 var_r6;

    var_r4 = arg0 + 0x2C4;
    var_r5 = 0;
    do {
        func_0203bc18(arg0, var_r4);
        var_r5 += 1;
        var_r4 += 8;
    } while (var_r5 < 0x60U);
    var_r5_2 = arg0 + 4;
    var_r6   = 0;
    do {
        func_0203bc54(arg0, var_r5_2, 1);
        var_r6 += 1;
        var_r5_2 += 0x16;
    } while (var_r6 < 0x20U);
}
