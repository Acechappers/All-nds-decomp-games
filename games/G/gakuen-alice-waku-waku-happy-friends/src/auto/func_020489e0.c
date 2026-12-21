#include "m2c.h"

M2C_UNK func_02066a20(s32, s32);                    /* extern */

void func_020489e0(void *arg0) {
    func_02066a20(M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x80) - 0x400);
}
