#include "m2c.h"

M2C_UNK func_02046afc(M2C_UNK);                     /* extern */
M2C_UNK func_02046bc8(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_020e0c9c(M2C_UNK, s32, M2C_UNK, M2C_UNK, void *); /* extern */

void func_0215fcf4(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, void *arg4) {
    if (arg1 != 0) {
        if (arg1 == 7) {
            func_02046afc(arg3);
        }
    } else {
        func_02046bc8(arg3, M2C_FIELD(arg4, s32 *, 0), M2C_FIELD(arg4, s32 *, 4));
    }
    func_020e0c9c(arg0, arg1, arg2, arg3, arg4);
}
