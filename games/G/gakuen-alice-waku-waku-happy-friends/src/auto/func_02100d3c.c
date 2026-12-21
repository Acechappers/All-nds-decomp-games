#include "m2c.h"

extern M2C_UNK data_0215022c;

void *func_02100d3c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215022c;
    temp_r0                        = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 8) = NULL;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    return arg0;
}
