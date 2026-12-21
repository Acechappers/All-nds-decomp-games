#include "m2c.h"

M2C_UNK func_02008740(s32, s32, s32);               /* extern */

void func_0202f82c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02008740(M2C_FIELD(arg0, s32 *, 0xC) + (arg1 << 5), (arg2 << 5) + 0x05000200, arg3 << 5);
}
