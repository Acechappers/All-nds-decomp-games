#include "m2c.h"

s32 func_0204c3ec();                                /* extern */
s32 func_0204c494(s32);                             /* extern */
M2C_UNK func_0204c49c(s32, s16);                    /* extern */
s32 func_0204c7a8(s32 *, s16);                      /* extern */
s32 func_0204c95c(s32, s16);                        /* extern */
M2C_UNK func_0204ceb4(M2C_UNK);                     /* extern */
M2C_UNK func_0204cef0(M2C_UNK, void *, s32);        /* extern */

void func_0204c86c(M2C_UNK arg0, s32 *arg1, void *arg2) {
    s16 temp_r4;

    temp_r4 = M2C_FIELD(arg2, s16 *, 0);
    if (((s32) temp_r4 >= func_0204c494(*arg1)) || ((s32) M2C_FIELD(arg2, s16 *, 2) < 0) ||
        ((s32) M2C_FIELD(arg2, s16 *, 2) >= func_0204c7a8(arg1, temp_r4))) {
        func_0204ceb4(arg0);
        return;
    }
    func_0204c49c(*arg1, temp_r4);
    func_0204cef0(arg0, arg2, func_0204c95c(func_0204c3ec(), M2C_FIELD(arg2, s16 *, 2)));
}
