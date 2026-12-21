#include "m2c.h"

extern M2C_UNK data_0214fcb4;

void *func_020f8d6c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214fcb4;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x28);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x28) = NULL;
    }
    return arg0;
}
