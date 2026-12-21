#include "m2c.h"

void func_0206f550(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD((arg0 + ((arg1 - 1) * 4)), void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x68)(temp_r0, arg2);
}
