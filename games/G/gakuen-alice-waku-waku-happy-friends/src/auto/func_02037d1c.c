#include "m2c.h"

void func_02037d1c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x224) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x54)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x20)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x224) = 1;
    M2C_FIELD(arg0, s32 *, 0x228) = 1;
}
