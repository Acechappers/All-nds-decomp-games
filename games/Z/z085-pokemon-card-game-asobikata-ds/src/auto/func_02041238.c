#include "m2c.h"

M2C_UNK func_02050f98(void **, M2C_UNK, M2C_UNK);   /* extern */

void func_02041238(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x2E4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x60)(temp_r0, 1);
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x2E4);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK), 0x14)(temp_r0_2, arg1, arg2);
    func_02050f98(M2C_FIELD(arg0, void ***, 0x2E4), 0, 0);
}
