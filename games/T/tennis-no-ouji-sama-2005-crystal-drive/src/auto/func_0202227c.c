#include "m2c.h"

M2C_UNK func_02026ac8(M2C_UNK, s32);                /* extern */

void func_0202227c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    *M2C_FIELD(arg0, s8 **, 0)   = 0x16;
    func_02026ac8(arg1, M2C_FIELD(arg0, s32 *, 4));
}
