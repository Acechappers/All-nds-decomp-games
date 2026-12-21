#include "m2c.h"

M2C_UNK func_020ae1a0(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020ae1ec(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020ab2e8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_020ae1a0(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xAC) + arg3, 0);
    func_020ae1ec(arg0 + 0x64, arg1, arg2);
}
