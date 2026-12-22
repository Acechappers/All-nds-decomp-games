#include "m2c.h"

extern M2C_UNK data_020b3868;

void func_02033a94(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x28);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK *), 0x40)(temp_r0, &data_020b3868);
}
