#include "m2c.h"

void func_02040184(void *arg0, s32 arg1, M2C_UNK arg2) {
    void **temp_r0;

    M2C_FIELD(arg0, s8 *, 0x85) = 1;
    temp_r0                     = M2C_FIELD((arg0 + (arg1 * 4)), void ***, 0x60);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x60)(temp_r0, arg2);
    M2C_FIELD(arg0, s32 *, 0x14) = 6;
}
