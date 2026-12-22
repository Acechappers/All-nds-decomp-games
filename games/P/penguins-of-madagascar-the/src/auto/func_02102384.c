#include "m2c.h"

M2C_UNK func_0210256c();                            /* extern */
M2C_UNK func_02120df4(u32, M2C_UNK);                /* extern */

void func_02102384(s32 arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = arg1 << 5;
    if (temp_r0 < 0x02000000U) {
        func_02120df4(temp_r0 >> 5, 0);
        return;
    }
    func_0210256c();
}
