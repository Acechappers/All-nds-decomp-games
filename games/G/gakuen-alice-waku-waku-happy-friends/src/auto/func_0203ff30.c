#include "m2c.h"

s32 func_0203ffc4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_020400e4(void *, M2C_UNK, s32);            /* extern */
s32 func_02046208(s32);                             /* extern */
s32 func_0204653c(s32, M2C_UNK, s32);               /* extern */

s32 func_0203ff30(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = func_02046208(M2C_FIELD(arg0, s32 *, 0x284));
    if ((func_0204653c(M2C_FIELD(arg0, s32 *, 0x284), arg1, arg2) == 0) || ((temp_r4 != 0) && (temp_r4 <= 1)) ||
        (func_0203ffc4(arg0, 0, 0, arg1, arg2) != 0) || (func_020400e4(arg0, arg1, arg2) != 0)) {
        var_r5 = 1;
    }
    return var_r5;
}
