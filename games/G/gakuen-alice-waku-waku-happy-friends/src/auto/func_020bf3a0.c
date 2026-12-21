#include "m2c.h"

extern M2C_UNK data_0213d6b4;

void *func_020bf3a0(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0213d6b4;
    temp_r0                           = M2C_FIELD(arg0, void ***, 0x18);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x18) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_0213d6b4;
    temp_r0_2                        = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_0213d6b4;
    temp_r0_3                      = M2C_FIELD(arg0, void ***, 8);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 8) = NULL;
    }
    return arg0;
}
