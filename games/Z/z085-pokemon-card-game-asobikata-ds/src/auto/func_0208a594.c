#include "m2c.h"

u8 *func_0208a380(void *, s32);                     /* extern */
s32 func_0208a3ec();                                /* extern */

s32 func_0208a594(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r2;
    u8 *var_r0;
    u8 temp_r1;

    temp_r4 = func_0208a3ec();
    var_r0  = func_0208a380(arg0, M2C_FIELD(arg0, s32 *, 0xC));
    var_r2  = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r2 < temp_r4) {
    loop_1:
        temp_r1 = *var_r0;
        if (((s32) temp_r1 >= arg1) && ((s32) temp_r1 <= arg2)) {
            var_r0 += 1;
            var_r2                      = M2C_FIELD(arg0, s32 *, 0xC) + 1;
            M2C_FIELD(arg0, s32 *, 0xC) = var_r2;
            if (var_r2 < temp_r4) {
                goto loop_1;
            }
        }
    }
    return var_r2;
}
