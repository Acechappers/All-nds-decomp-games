#include "m2c.h"

s32 func_02039180(s32);                             /* extern */

u8 func_02039198(s32 arg0) {
    s32 temp_r0;
    s32 var_r6;
    u8 var_r7;
    u8 var_r8;

    var_r7 = 0;
    var_r8 = 0;
    var_r6 = 0x280;
    do {
        temp_r0 = func_02039180((var_r8 * 0xE) + (arg0 + 0x24));
        if (temp_r0 <= var_r6) {
            var_r6 = temp_r0;
            var_r7 = var_r8;
        }
        var_r8 += 1;
    } while ((u32) var_r8 < 0xAU);
    return var_r7;
}
