#include "m2c.h"

void func_0209782c(void *arg0, s32 arg1) {
    M2C_UNK var_r3;
    void **temp_r0;

    var_r3  = 0;
    temp_r0 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x44) * 8)), void ***, 0x24);
    if (arg1 == 1) {
        var_r3 = 1;
    }
    if (arg1 == 2) {
        var_r3 = 2;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC)(temp_r0, var_r3);
}
