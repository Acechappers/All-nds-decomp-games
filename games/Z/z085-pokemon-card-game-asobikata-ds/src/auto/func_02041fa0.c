#include "m2c.h"

s32 func_0204387c(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_02043b90(s32, s32);                        /* extern */

s32 func_02041fa0(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = func_0204387c(M2C_FIELD(arg0, s32 *, 0x54), arg1, 0);
    if ((arg2 != 0) && (func_02043b90(M2C_FIELD(arg0, s32 *, 0x54), temp_r4) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0xC8) == 1) {
            var_r5 = 0x11;
        }
        return temp_r4 + var_r5;
    }
    return 0x10;
}
