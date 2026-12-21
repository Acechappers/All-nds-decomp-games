#include "m2c.h"

void func_0202eadc(void *arg0, s16 arg1, s8 arg2) {
    void *temp_r3;

    temp_r3                         = arg0 + (M2C_FIELD(arg0, s32 *, 0x200) * 8);
    M2C_FIELD(temp_r3, s16 *, 0x20) = arg1;
    M2C_FIELD(temp_r3, s8 *, 0x22)  = arg2;
    M2C_FIELD(temp_r3, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x200);
    M2C_FIELD(arg0, s32 *, 0x200)   = (s32) (M2C_FIELD(arg0, s32 *, 0x200) + 1);
}
