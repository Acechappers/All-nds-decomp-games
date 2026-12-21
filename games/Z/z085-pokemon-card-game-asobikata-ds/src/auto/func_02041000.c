#include "m2c.h"

void func_02041000(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x60);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x60) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x64);
    if (temp_r0_2 == NULL) {
        return;
    }
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
    }
    M2C_FIELD(arg0, void ***, 0x64) = NULL;
}
