#include "m2c.h"

M2C_UNK func_0200b63c(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0200b6a8(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020244a0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0200b63c(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA4) + arg3, 0);
    func_0200b6a8(arg0 + 0x5C, arg1, arg2);
}
