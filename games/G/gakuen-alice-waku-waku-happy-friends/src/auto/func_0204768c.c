#include "m2c.h"

void func_0204768c(void *arg0, s32 arg1) {
    u32 temp_r1;
    void *temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 != 0) {
        if ((u32) (temp_r1 - 2) <= 1U) {
            M2C_FIELD(arg0, u32 *, 4) = 1U;
        }
        return;
    }
    if (temp_r1 > 1U) {
        return;
    }
    M2C_FIELD(arg0, u32 *, 4) = 2U;
    temp_r1_2                 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s32 *, 0x120) = 0;
    }
}
