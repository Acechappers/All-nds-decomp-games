#include "m2c.h"

extern M2C_UNK data_0214db20;

void *func_020b3e34(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214db20;
    temp_r0                        = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return arg0;
}
