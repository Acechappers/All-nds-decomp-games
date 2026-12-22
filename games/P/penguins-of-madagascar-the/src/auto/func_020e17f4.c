/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_02038918(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020f2a3c(s32 *, s32 *, M2C_UNK);       /* extern */

void func_020e17f4(void *arg0) {
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) - 1);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) + 1);
    M2C_FIELD(arg0, s32 *, 0x60) = func_02038918(0x5A, 0xF0);
    sp0                          = 0x04CFD9A2;
    sp4                          = 0x8A93973F;
    func_020f2a3c(&sp4, &sp0, 0);
}
