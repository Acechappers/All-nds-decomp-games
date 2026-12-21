#include "m2c.h"

M2C_UNK func_020ff408(s32, M2C_UNK);                /* extern */
M2C_UNK func_020ff778(s32, M2C_UNK, M2C_UNK, s32);  /* extern */

void func_020ffddc(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    func_020ff778(arg0 + 0x28, arg2, arg3, arg4);
    func_020ff408(arg0 + 4, arg1);
}
