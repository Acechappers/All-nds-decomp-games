#include "m2c.h"

void func_020499a0(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                          = *arg0;
    M2C_FIELD(temp_r0, s32 *, 0x184) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x188) = arg2;
}
