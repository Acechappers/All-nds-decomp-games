#include "m2c.h"

M2C_UNK func_02024a44(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */

void func_0205242c(void *arg0, M2C_UNK arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return;
    }
    func_02024a44(M2C_FIELD(arg0, s32 *, 0x20), 1, 4, arg1, arg2, 0);
}
