#include "m2c.h"

s32 func_0204b764(void *, M2C_UNK, M2C_UNK);        /* extern */

s32 func_0204b990(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r7;
    s32 var_r8;
    void *var_r9;

    var_r7 = -1;
    var_r8 = 0;
    if ((s32) *arg0 > 0) {
        var_r9 = ((s8 *) arg0 + 4);
    loop_2:
        if (func_0204b764(var_r9, arg1, arg2) != 0) {
            var_r7 = var_r8;
        } else {
            var_r8 += 1;
            var_r9 += 0x38;
            if (var_r8 < (s32) *arg0) {
                goto loop_2;
            }
        }
    }
    return var_r7;
}
