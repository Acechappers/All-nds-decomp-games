#include "m2c.h"

void func_02043c88(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x160);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, M2C_UNK), 0x78)(temp_r0, arg1, arg2, -0x36000);
}
