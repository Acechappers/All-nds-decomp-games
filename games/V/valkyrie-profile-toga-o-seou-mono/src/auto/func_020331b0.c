#include "m2c.h"

extern M2C_UNK data_020b3868;

void func_020331b0(void *arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK *), 4)(temp_r0, arg1, &data_020b3868);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}
