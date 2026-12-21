#include "m2c.h"

void func_020566e0(void *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x160);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, M2C_UNK), 0x78)(temp_r0, arg1 + M2C_FIELD(arg0, s32 *, 0x178),
                                                                       arg2 + M2C_FIELD(arg0, s32 *, 0x17C), -0x40000);
}
