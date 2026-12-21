#include "m2c.h"

s32 func_0204b628(void *, s32, s32);                /* extern */
s32 func_0204b674(void *, s32, s32);                /* extern */
s32 func_0204b8c4(void *, s32, s32);                /* extern */
s32 func_02098cb4(M2C_UNK);                         /* extern */

s32 func_0204ba38(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, u8 arg4) {
    s32 temp_r0;
    s32 var_r0;

    if ((arg1 >= 0) && ((u32) arg1 < (u32) M2C_FIELD(arg0, u32 *, 0)) && (arg2 >= 0) &&
        ((u32) arg2 < (u32) M2C_FIELD(arg0, u32 *, 4))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    if (func_02098cb4(arg3) != 0) {
        temp_r0 = func_0204b8c4(arg0, arg1, arg2);
        if (arg4 != 0) {
            return temp_r0;
        }
        if ((temp_r0 == 0) && (func_0204b674(arg0, arg1, arg2) != 0)) {
            return 1;
        }
        return 0;
    }
    return func_0204b628(arg0, arg1, arg2);
}
