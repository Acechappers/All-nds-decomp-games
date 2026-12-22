#include "m2c.h"

M2C_UNK func_0205392c(s32);                         /* extern */
M2C_UNK func_020f2a3c(s32 *, s32 *, M2C_UNK);       /* extern */

void func_020c76ec(void *arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    if (M2C_FIELD(arg0, s32 *, 0x10) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x21)  = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    func_0205392c(arg1);
    sp0 = 0x6B80CFE8;
    sp4 = 0x9511E0F9;
    func_020f2a3c(&sp4, &sp0, 0);
}
