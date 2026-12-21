#include "m2c.h"

void func_020a1f60(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 0x1D8) = 1;
    temp_r0                       = M2C_FIELD(arg0, void ***, 0x24C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 8)(temp_r0, 0);
}
