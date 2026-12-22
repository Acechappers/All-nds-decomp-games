#include "m2c.h"

extern M2C_UNK data_020b3868;

void func_02033274(void *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, M2C_UNK *), 0xC)(temp_r0, arg1, arg2, &data_020b3868);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
}
