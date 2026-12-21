#include "m2c.h"

M2C_UNK func_02066a7c(s32);                         /* extern */

void func_020494a4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    func_02066a7c(M2C_FIELD(arg0, s32 *, 0x3C));
}
