#include "m2c.h"

M2C_UNK func_0201e0f8();                            /* extern */

void func_02021020(void *arg0, s32 arg1) {
    u32 var_r5;
    void *var_r7;

    var_r5 = 0;
    var_r7 = arg0;
    do {
        if (arg1 == M2C_FIELD(var_r7, u16 *, 0x4C)) {
            M2C_FIELD(var_r7, u16 *, 0x4C) = 0U;
            if (M2C_FIELD(var_r7, s32 *, 0x50) != 0) {
                func_0201e0f8();
            }
        }
        var_r5 += 1;
        var_r7 += 0xC;
    } while (var_r5 < 8U);
}
