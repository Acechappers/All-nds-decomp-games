#include "m2c.h"

M2C_UNK func_020f2a3c(s32 *, s32 *, M2C_UNK);       /* extern */

void func_020a0a90(s32 arg0, void *arg1) {
    s32 sp4;
    s32 sp0;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg1, void **, 4);
    sp0     = M2C_FIELD(temp_r3, s32 *, 4);
    sp4     = M2C_FIELD(temp_r3, s32 *, 0);
    func_020f2a3c(&sp4, &sp0, 0);
}
