#include "m2c.h"

void func_0204be24(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 0x11C) = 1;
        M2C_FIELD(arg0, void **, 4)      = NULL;
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r2_2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2_2, s32 *, 0x11C) = 1;
    M2C_FIELD(arg0, void **, 8)        = NULL;
}
