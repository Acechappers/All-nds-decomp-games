#include "m2c.h"

M2C_UNK func_02130a24(s32, s32);                    /* extern */
M2C_UNK func_021317e8(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_0213181c(M2C_UNK, M2C_UNK);                /* extern */

void func_02054f88(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_0213181c(arg2, arg3)) {
        func_021317e8(arg2, arg3, 0);
    }
    func_02130a24(arg0, arg0 + arg1);
}
