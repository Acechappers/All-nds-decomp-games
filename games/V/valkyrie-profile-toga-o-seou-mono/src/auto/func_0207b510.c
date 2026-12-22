#include "m2c.h"

void func_0207b510(s32 arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = ((arg1 - 1) * 0x14) + arg0;
    if (M2C_FIELD(temp_r3, u8 *, 0x11) == 0) {
        return;
    }
    M2C_FIELD(temp_r3, u8 *, 0x11) = 0U;
    M2C_FIELD(arg0, s32 *, 0x140)  = (s32) (M2C_FIELD(arg0, s32 *, 0x140) - 1);
}
