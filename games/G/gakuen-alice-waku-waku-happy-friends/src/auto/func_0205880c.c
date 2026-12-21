#include "m2c.h"

void func_0205880c(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg1, s32 *, 0)    = (s32) M2C_FIELD(temp_r2, s32 *, 0);
    M2C_FIELD(arg1, s32 *, 4)    = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(temp_r2, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(temp_r2, s32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(temp_r2, s32 *, 0x14);
}
