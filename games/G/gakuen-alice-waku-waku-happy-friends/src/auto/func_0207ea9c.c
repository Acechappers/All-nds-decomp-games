#include "m2c.h"

s32 func_02066198(s32);                             /* extern */
void *func_020661a0(s32, s32);                      /* extern */

s32 func_0207ea9c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0;
    var_r6 = 0;
    if (func_02066198(arg0 + 0x16D8) > 0) {
        do {
            temp_r0 = M2C_FIELD(func_020661a0(arg0 + 0x16D8, var_r6), s32 *, 0x44);
            var_r6 += 1;
            if (arg1 == temp_r0) {
                var_r5 += 1;
            }
        } while (var_r6 < func_02066198(arg0 + 0x16D8));
    }
    var_r0 = var_r5 - (arg2 * 0xA);
    if (var_r0 > 0xA) {
        var_r0 = 0xA;
    }
    return var_r0;
}
