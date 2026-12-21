#include "m2c.h"

void func_0204ddb0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    void *temp_r0;
    void *temp_r3;

    temp_r3                          = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r3, s32 *, 0x184) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x188) = (s32) (arg2 - 0x10000);
    temp_r1                          = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r0                          = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r0, s32 *, 0x17C) = temp_r1;
    M2C_FIELD(temp_r0, s32 *, 0x180) = temp_r1;
}
