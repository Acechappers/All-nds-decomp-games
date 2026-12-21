#include "m2c.h"

s32 func_02024060();                                /* extern */
s32 func_020256c8(s32);                             /* extern */

s32 func_02010160(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 1;
    var_r5 = 1;
    if (func_02024060() >= 1) {
    loop_1:
        temp_r0 = func_020256c8(var_r5);
        if ((temp_r0 != arg0) && (temp_r0 != arg1)) {
            var_r4 = 0;
        } else {
            var_r5 += 1;
            if (var_r5 <= func_02024060()) {
                goto loop_1;
            }
        }
    }
    return var_r4;
}
