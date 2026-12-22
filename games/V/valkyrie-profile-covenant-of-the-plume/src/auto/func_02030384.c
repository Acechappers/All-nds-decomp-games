#include "m2c.h"

extern M2C_UNK data_020b3868;

void func_02030384(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    if (M2C_FIELD(arg0, s32 *, 0x4C) != 1) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x48);
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        return;
    }
    if (M2C_FIELD(*temp_r0, s32(**)(void **, M2C_UNK *), 0x28)(temp_r0, &data_020b3868) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x48);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK *), 0x2C)(temp_r0_2, &data_020b3868);
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0x48);
    M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, M2C_UNK *), 0x30)(temp_r0_3, &data_020b3868);
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
}
