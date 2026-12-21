#include "m2c.h"

M2C_UNK func_0205d6dc(s32, M2C_UNK);                /* extern */

void func_02077ce0(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x494);
    if (temp_r1 <= 0) {
        return;
    }
    temp_r0 = M2C_FIELD((arg0 + (((s32) (temp_r1 - 1) >> 1) * 4)), s32 *, 0x45C);
    if (temp_r1 & 1) {
        func_0205d6dc(temp_r0, 3);
    } else {
        func_0205d6dc(temp_r0, 2);
    }
    M2C_FIELD(arg0, s32 *, 0x494) = (s32) (M2C_FIELD(arg0, s32 *, 0x494) - 1);
}
