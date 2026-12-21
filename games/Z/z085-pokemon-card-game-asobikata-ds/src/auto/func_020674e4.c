#include "m2c.h"

M2C_UNK func_020bde7c(s32, s32);                    /* extern */
M2C_UNK func_020bec40(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020bec74(M2C_UNK, M2C_UNK);                /* extern */

void func_020674e4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_020bec74(arg2, arg3)) {
        func_020bec40(arg2, arg3, 0);
    }
    func_020bde7c(arg0, arg0 + arg1);
}
