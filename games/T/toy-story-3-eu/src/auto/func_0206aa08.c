#include "m2c.h"

M2C_UNK func_02069928(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020a1750();                            /* extern */

void func_0206aa08(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;

    if (M2C_FIELD(arg0, s32 *, 0x1E0) != 3) {
        return;
    }
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x280) - arg1;
    M2C_FIELD(arg0, s32 *, 0x280) = temp_r1;
    if (temp_r1 <= 0) {
        temp_r1_2                     = M2C_FIELD(arg0, s32 *, 0x258) | 2;
        M2C_FIELD(arg0, s32 *, 0x280) = 0;
        M2C_FIELD(arg0, s32 *, 0x258) = temp_r1_2;
        if (!(temp_r1_2 & 0x1000)) {
            func_020a1750();
            return;
        }
        func_02069928(arg0, 4, 0, 0);
        return;
    }
    temp_r1_3                     = M2C_FIELD(arg0, s32 *, 0x284) + 1;
    M2C_FIELD(arg0, s32 *, 0x284) = temp_r1_3;
    temp_r1_4                     = M2C_FIELD(arg0, s32 *, 0x258);
    if (temp_r1_3 & 2) {
        M2C_FIELD(arg0, s32 *, 0x258) = (s32) (temp_r1_4 | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x258) = (s32) (temp_r1_4 & ~2);
}
