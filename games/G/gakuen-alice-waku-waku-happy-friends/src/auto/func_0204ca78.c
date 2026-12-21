#include "m2c.h"

void func_0204ca78(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0x14)     = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - arg1);
    temp_r3                          = M2C_FIELD(arg0, s32 *, 0x10) - arg2;
    M2C_FIELD(arg0, s32 *, 0x18)     = temp_r3;
    temp_r2                          = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r2, s32 *, 0x184) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(temp_r2, s32 *, 0x188) = temp_r3;
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_r2_2 > -0x20000) && (temp_r2_2 < 0x02000000)) {
        temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x18);
        if ((temp_r2_3 > -0x20000) && (temp_r2_3 < 0x01800000)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x120) = 1;
            return;
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x120) = 0;
}
