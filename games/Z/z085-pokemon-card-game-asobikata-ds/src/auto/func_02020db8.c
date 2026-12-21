#include "m2c.h"

void func_02020db8(s32 arg0, void *arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg1, s16 *, 0x66) = arg2;
    M2C_FIELD(arg1, s16 *, 0x68) = arg3;
}
