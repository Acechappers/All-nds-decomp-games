#include "m2c.h"

M2C_UNK func_020538e4(s32);                         /* extern */
M2C_UNK func_020f2a3c(s32 *, s32 *, M2C_UNK);       /* extern */

void func_020b5ab8(void *arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    if (M2C_FIELD(arg0, s32 *, 0x18) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    func_020538e4(arg1);
    sp0 = 0x6B80CFE8;
    sp4 = 0x9511E0F9;
    func_020f2a3c(&sp4, &sp0, 0);
}
