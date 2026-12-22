/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0200713c();               /* extern */

void func_0207bd70(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;
    void *var_r6;

    var_r5 = 0;
    var_r6 = arg0 + 0x1C;
    do {
        temp_r0 = M2C_FIELD(var_r6, s32 *, 0);
        if ((temp_r0 != 0) && (M2C_FIELD(var_r6, u8 *, 0xA) != 0)) {
            func_0200713c(temp_r0, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x7C), M2C_FIELD(var_r6, s32 *, 4));
            M2C_FIELD(var_r6, u8 *, 0xA) = 0U;
        }
        var_r5 += 1;
        var_r6 += 0xC;
    } while (var_r5 <= 7);
}
