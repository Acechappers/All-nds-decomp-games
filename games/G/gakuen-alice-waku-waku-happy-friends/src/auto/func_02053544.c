#include "m2c.h"

void func_02053544(void *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    if (arg1 == 3) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x68);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK), 0x18)(temp_r0, arg2, 1);
        return;
    }
    if ((arg1 == 2) && (arg2 == 1)) {
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x70);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x24)(temp_r0_2, 1);
        return;
    }
    if ((arg1 == 2) && (arg2 == 0)) {
        temp_r0_3 = M2C_FIELD(arg0, void ***, 0x70);
        M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, M2C_UNK), 0x24)(temp_r0_3, 0);
    }
}
