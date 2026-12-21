#include "m2c.h"

void func_020c52a0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xE8) = 1;
    M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
    M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
}
