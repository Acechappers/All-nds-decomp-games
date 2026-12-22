#include "m2c.h"

void func_0204cd50(void *arg0, void *arg1, void *arg2) {
    void *temp_r3;

    temp_r3                        = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(arg2, void **, 4)    = arg1;
    M2C_FIELD(arg2, void **, 8)    = temp_r3;
    M2C_FIELD(temp_r3, void **, 4) = arg2;
    M2C_FIELD(arg1, void **, 8)    = arg2;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}
