#include "m2c.h"

void func_02066bbc(void *arg0, s16 arg1) {
    void *temp_r2;

    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x108) = arg1;
    temp_r2                                              = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r2, s32 *, 0) == 2) {
        M2C_FIELD(temp_r2, s16 *, 0x1C) = arg1;
    }
}
