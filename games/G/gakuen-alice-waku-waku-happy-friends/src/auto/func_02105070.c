#include "m2c.h"

M2C_UNK func_020087dc(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_02105070(void *arg0, s32 arg1, s32 arg2) {
    func_020087dc(arg0 + 8, 0, 0x10);
    func_020087dc(arg0 + 0x40, 0, 0x80);
    func_020087dc(arg0 + 0x20, 0, 0x20);
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}
