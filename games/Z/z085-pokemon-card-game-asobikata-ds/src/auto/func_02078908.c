#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
M2C_UNK func_020c3810(s32, s32, s32);               /* extern */

void func_02078908(void **arg0) {
    s32 temp_r3;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r4;
    void *temp_r5;

    temp_r5 = *arg0;
    temp_r0 = M2C_FIELD(temp_r5, u32 *, 4);
    temp_r4 = temp_r0 - 2;
    if (temp_r4 >= temp_r0) {
        func_0207194c();
    }
    temp_r0_2                    = M2C_FIELD(temp_r5, u32 *, 4) - 1;
    M2C_FIELD(temp_r5, u32 *, 4) = temp_r0_2;
    temp_r3                      = M2C_FIELD(temp_r5, s32 *, 8);
    func_020c3810(temp_r3 + (temp_r4 * 8), temp_r3 + ((temp_r4 + 1) * 8), (temp_r0_2 - temp_r4) * 8);
}
