#include "m2c.h"

void *func_0201dbc4();                              /* extern */
M2C_UNK func_0201e600(M2C_UNK, void *, s32);        /* extern */

void func_0201e0a4(M2C_UNK arg0, s32 arg1, u32 arg2) {
    void *temp_r0;
    void *temp_r1;

    temp_r0                         = func_0201dbc4();
    M2C_FIELD(temp_r0, u32 *, 0x1C) = (u32) (arg2 >> 0xE);
    temp_r1                         = M2C_FIELD(temp_r0, void **, 0x10);
    if (M2C_FIELD(temp_r1, s32 *, 0x24) == 0) {
        return;
    }
    func_0201e600(arg0, temp_r1, arg2 & 0x3FFF);
}
