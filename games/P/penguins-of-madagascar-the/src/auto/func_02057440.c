#include "m2c.h"

void func_02057440(void *arg0) {
    s32 temp_r1;
    void *temp_r3;
    void *temp_r3_2;

    if ((s32) M2C_FIELD(arg0, s32 *, 8) >= 1) {
        return;
    }
loop_2:
    temp_r3 = M2C_FIELD(arg0, void **, 0xC);
    if (M2C_FIELD(temp_r3, void **, 0xC) == NULL) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14)  = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(temp_r3, s32 *, 8));
    temp_r3_2                     = M2C_FIELD(temp_r3, void **, 0xC);
    M2C_FIELD(arg0, void **, 0xC) = temp_r3_2;
    M2C_FIELD(arg0, s32 *, 4)     = (s32) (*M2C_FIELD(temp_r3_2, s32 **, 0) + M2C_FIELD(temp_r3_2, s32 *, 4));
    temp_r1                       = M2C_FIELD(temp_r3_2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8)     = temp_r1;
    if (temp_r1 >= 1) {
        return;
    }
    goto loop_2;
}
