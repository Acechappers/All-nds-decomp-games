#include "m2c.h"

void func_02055b1c(void **arg0, void *arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    temp_r2 = M2C_FIELD(arg1, void **, 0x10);
    if (temp_r2 != NULL) {
        temp_r0 = M2C_FIELD(arg1, void **, 0x14);
        if (temp_r0 == NULL) {
            M2C_FIELD(temp_r2, void **, 0x14) = NULL;
        } else {
            M2C_FIELD(temp_r2, void **, 0x14)                        = temp_r0;
            M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), void **, 0x10) = (void *) M2C_FIELD(arg1, void **, 0x10);
        }
    } else {
        temp_r2_2 = M2C_FIELD(arg1, void **, 8);
        if (temp_r2_2 != NULL) {
            temp_r0_2 = M2C_FIELD(arg1, void **, 0x14);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(temp_r2_2, void **, 0xC) = temp_r0_2;
            } else {
                M2C_FIELD(temp_r2_2, void **, 0xC) = NULL;
            }
        } else {
            temp_r2_3 = M2C_FIELD(arg1, void **, 0x14);
            if (temp_r2_3 != NULL) {
                *arg0 = temp_r2_3;
            } else {
                *arg0 = NULL;
            }
        }
    }
    M2C_FIELD(arg1, void **, 8)    = NULL;
    M2C_FIELD(arg1, void **, 0x10) = NULL;
    M2C_FIELD(arg1, void **, 0x14) = NULL;
}
