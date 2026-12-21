#include "m2c.h"

void func_02017ed0(void *arg0) {
    void *temp_r3;

    temp_r3                      = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_r3, s32 *, 0) = 0x010020C0;
    M2C_FIELD(temp_r3, s16 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x1F)  = 0;
}
