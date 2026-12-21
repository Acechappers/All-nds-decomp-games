/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_020a0fe0(s32);                             /* extern */
void *func_020a1018(s32, s32);                      /* extern */

s32 func_0209fe40(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0;
    var_r6 = 0;
    if (func_020a0fe0(arg0 + 0x30) > 0) {
    loop_2:
        if ((arg2 == M2C_FIELD(func_020a1018(arg0 + 0x30, var_r6), s32 *, 0x40)) &&
            (((M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0x994) * 0xA) + arg1) ==
             M2C_FIELD(func_020a1018(arg0 + 0x30, var_r6), s32 *, 0x3C))) {
            var_r5 = var_r6;
        } else {
            var_r6 += 1;
            if (var_r6 < func_020a0fe0(arg0 + 0x30)) {
                goto loop_2;
            }
        }
    }
    return var_r5;
}
