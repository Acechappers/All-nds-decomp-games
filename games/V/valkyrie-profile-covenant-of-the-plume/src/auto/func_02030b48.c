#include "m2c.h"

extern M2C_UNK data_020b3868;

void func_02030b48(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x1C0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK *), 4)(temp_r0, arg1, &data_020b3868);
}
