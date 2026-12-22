#include "m2c.h"

s32 func_0204a9b4();                             /* extern */

s32 func_0204a8e4(void *arg0) {
    s32 var_r4;
    s32 var_r5;
    void *var_r6;

    var_r5 = 0;
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xA8) > 0) {
        var_r6 = arg0;
    loop_2:
        if (func_0204a9b4(M2C_FIELD(var_r6, s32 *, 0x20)) == 0) {
            var_r4 += 1;
            var_r6 += 0xC;
            if (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xA8)) {
                goto loop_2;
            }
        }
    }
    if (var_r4 == M2C_FIELD(arg0, s32 *, 0xA8)) {
        var_r5 = 1;
    }
    return var_r5;
}
