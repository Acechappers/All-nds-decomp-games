#include "m2c.h"

extern s32 data_02151ac4;

void func_020762d4(void *arg0) {
    data_02151ac4               = 1;
    M2C_FIELD(arg0, s8 *, 0x29) = (s8) M2C_FIELD(arg0, s8 *, 0x28);
    M2C_FIELD(arg0, s8 *, 0x28) = 1;
}
