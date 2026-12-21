#include "m2c.h"

extern M2C_UNK data_020d91dc;

void *func_020254f8(void *arg0) {
    void **temp_r0;

    temp_r0                        = M2C_FIELD(arg0, void ***, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d91dc;
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 8) = NULL;
    }
    return arg0;
}
