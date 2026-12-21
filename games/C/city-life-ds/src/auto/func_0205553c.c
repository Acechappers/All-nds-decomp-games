#include "m2c.h"

M2C_UNK func_02055c68(void *, s32 *, s32 *, s32, s32); /* extern */

void func_0205553c(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 sp8;
    s32 sp4;

    func_02055c68(arg0, &sp8, &sp4, arg3 - 0x800000, arg4 - 0x600000);
    *arg1 = sp8 + M2C_FIELD(arg0, s32 *, 0x8C);
    *arg2 = sp4 + M2C_FIELD(arg0, s32 *, 0x90);
}
