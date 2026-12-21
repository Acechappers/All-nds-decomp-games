#include "m2c.h"

void func_0204c424(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 0x11C) = 1;
    M2C_FIELD(arg0, void **, 4)      = NULL;
}
