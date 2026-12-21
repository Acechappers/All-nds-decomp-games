#include "m2c.h"

void func_02066bdc(void *arg0, s16 arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r3, s32 *, 0) == 2) {
        M2C_FIELD(temp_r3, s16 *, 0x3C)                     = arg1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0x5C) = arg1;
    }
}
