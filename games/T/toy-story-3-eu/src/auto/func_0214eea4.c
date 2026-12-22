#include "m2c.h"

void func_0214eea4(void *arg0, u32 *arg1) {
    u32 temp_r0;
    u32 temp_r2_2;
    u32 temp_r3;
    void *temp_r2;

    temp_r2   = M2C_FIELD(arg0, void **, 0x1C);
    temp_r3   = *arg1;
    temp_r2_2 = M2C_FIELD(temp_r2, u32 *, 0xC);
    temp_r0   = (temp_r2_2 + (M2C_FIELD(temp_r2, u16 *, 0) * 8)) - 8;
    if (temp_r3 > temp_r0) {
        *arg1 = temp_r0;
        return;
    }
    if (temp_r3 < temp_r2_2) {
        *arg1 = temp_r2_2;
    }
}
