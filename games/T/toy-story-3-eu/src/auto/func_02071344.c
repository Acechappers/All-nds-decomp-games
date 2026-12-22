#include "m2c.h"

void func_02071344(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x88);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK), 0x10)(temp_r0, 0x04B240CA, arg1);
}
