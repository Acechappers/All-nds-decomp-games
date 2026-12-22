#include "m2c.h"

void func_0206b348(void *arg0, s32 arg1, s8 arg2, s8 arg3) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        M2C_FIELD(arg0, s8 *, 0x108) = 0;
        M2C_FIELD(arg0, s8 *, 0x109) = 0;
        M2C_FIELD(arg0, s8 *, 0x10A) = 0;
        return;
    }
    if ((arg2 != 0) && (arg3 != 0)) {
        M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
        M2C_FIELD(arg0, s8 *, 0x108) = arg3;
        M2C_FIELD(arg0, s8 *, 0x109) = arg2;
        M2C_FIELD(arg0, s8 *, 0x10A) = 1;
    }
}
