#include "m2c.h"

void func_020521f4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void **temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x1C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK, M2C_UNK), 0x17C)(temp_r0, M2C_FIELD(arg0, s32 *, 0x18), arg1, arg2);
}
