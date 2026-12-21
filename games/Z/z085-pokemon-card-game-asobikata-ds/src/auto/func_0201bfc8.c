#include "m2c.h"

void func_0201bfc8(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(((arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 0x10)), s8 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34)                                          = 1;
}
