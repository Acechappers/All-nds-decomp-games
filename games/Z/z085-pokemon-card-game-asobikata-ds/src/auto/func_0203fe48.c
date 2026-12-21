#include "m2c.h"

void func_0203fe48(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    void **temp_r0;

    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), void ***, 0x60);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, s32), 0x44)(temp_r0, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0x14) = 6;
}
