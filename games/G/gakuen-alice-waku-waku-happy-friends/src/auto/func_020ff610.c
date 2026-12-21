#include "m2c.h"

M2C_UNK func_020290d0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */

void func_020ff610(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_020290d0(M2C_FIELD(arg0, s32 *, 0x20), 0x14, 0x2C, 0x54, 0xC);
        return;
    }
    func_020290d0(M2C_FIELD(arg0, s32 *, 0x20), 0x20, 0x98, 0xC0, 0x20);
}
