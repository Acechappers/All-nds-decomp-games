#include "m2c.h"

M2C_UNK func_02008870(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 func_0202fc6c(M2C_UNK, M2C_UNK);                /* extern */

s32 func_0202fcf0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0202fc6c(arg0, 0);
    func_02008870(arg2, temp_r0 + 8, 0x10);
    func_02008870(arg1, temp_r0 + 0x18, 0x10);
    return 1;
}
