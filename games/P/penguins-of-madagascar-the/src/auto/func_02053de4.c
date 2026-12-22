#include "m2c.h"

M2C_UNK func_02053e18(M2C_UNK, u32, M2C_UNK, M2C_UNK, s32); /* extern */

void func_02053de4(M2C_UNK arg0, u32 *arg1, s32 arg2) {
    u32 temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 >= 0x3D7U) {
        return;
    }
    if (temp_r1 == 1) {
        return;
    }
    func_02053e18(arg0, temp_r1, 0x11, 0, arg2);
}
