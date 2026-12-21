#include "m2c.h"

s32 func_020a0fe0(s32);                             /* extern */
void *func_020a1018(s32, s32);                      /* extern */

s32 func_0209ff5c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_020a0fe0(arg0 + 0x30) > 0) {
        do {
            temp_r0 = M2C_FIELD(func_020a1018(arg0 + 0x30, var_r5), s32 *, 0x40);
            var_r5 += 1;
            if (arg1 == temp_r0) {
                var_r4 += 1;
            }
        } while (var_r5 < func_020a0fe0(arg0 + 0x30));
    }
    var_r0 = var_r4 - (arg2 * 0xA);
    if (var_r0 > 0xA) {
        var_r0 = 0xA;
    }
    return var_r0;
}
