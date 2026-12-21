#include "m2c.h"

M2C_UNK func_02066a20(s32);                         /* extern */

void func_02049574(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    func_02066a20(M2C_FIELD(arg0, s32 *, 0x3C));
}
