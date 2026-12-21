#include "m2c.h"

M2C_UNK func_020f6870(s32, M2C_UNK);                /* extern */
M2C_UNK func_020f6a48(s32, M2C_UNK, M2C_UNK, s32);  /* extern */

void func_020f6e58(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_020f6a48(arg0 + 8, arg2, arg3, arg4);
    func_020f6870(arg0 + 4, arg1);
}
