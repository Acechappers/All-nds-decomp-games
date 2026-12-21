#include "m2c.h"

u32 func_02070978(M2C_UNK);                         /* extern */
M2C_UNK func_02070b48(s32, s32, s32);               /* extern */
M2C_UNK func_0207194c();                            /* extern */

s32 func_02070ae8(s32 arg0, M2C_UNK arg1) {
    u32 temp_r0;

    if (arg0 & 3) {
        func_0207194c();
    }
    temp_r0 = func_02070978(arg1);
    if (temp_r0 < 0x108U) {
        func_0207194c();
    }
    func_02070b48(arg0, arg0 + 0xC8, temp_r0 - 0xC8);
    return arg0;
}
