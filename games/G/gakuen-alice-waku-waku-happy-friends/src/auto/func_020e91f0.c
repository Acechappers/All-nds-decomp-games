#include "m2c.h"

M2C_UNK func_02062e38();                            /* extern */

void func_020e91f0(s32 arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0 + 0x5C;
    var_r4 = 0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x14) != 0) {
            func_02062e38();
        }
        if (M2C_FIELD(var_r5, s32 *, 0x10) != 0) {
            func_02062e38();
        }
        if (M2C_FIELD(var_r5, s32 *, 0xC) != 0) {
            func_02062e38();
        }
        var_r4 += 1;
        var_r5 += 0x18;
    } while (var_r4 < 6);
}
