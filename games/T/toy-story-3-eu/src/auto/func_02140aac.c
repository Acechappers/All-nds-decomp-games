#include "m2c.h"

M2C_UNK func_020ab77c(s32, s32, M2C_UNK);           /* extern */

void func_02140aac(void *arg0, M2C_UNK arg1) {
    func_020ab77c(arg0 + 8, 0xC96428AC, arg1);
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
