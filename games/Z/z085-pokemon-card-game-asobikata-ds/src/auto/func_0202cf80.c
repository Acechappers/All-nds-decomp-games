#include "m2c.h"

void func_0202cf80(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), void ***, 8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x5C)(temp_r0, arg2);
}
