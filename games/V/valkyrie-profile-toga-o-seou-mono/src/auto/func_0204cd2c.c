#include "m2c.h"

void func_0204cd2c(void *arg0, void *arg1) {
    void *temp_r3;

    temp_r3                        = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg1, void **, 4)    = (void *) (arg0 + 4);
    M2C_FIELD(arg1, void **, 8)    = temp_r3;
    M2C_FIELD(temp_r3, void **, 4) = arg1;
    M2C_FIELD(arg0, void **, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}
