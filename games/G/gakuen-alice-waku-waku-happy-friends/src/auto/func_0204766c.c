#include "m2c.h"

void func_0204766c(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 0x11C) = 1;
    M2C_FIELD(arg0, void **, 0x28)   = NULL;
}
