#include "m2c.h"

void func_020c52b4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0xE8) = 1;
    M2C_FIELD(arg0, s32 *, 0xC8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xCC) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD0) = arg3;
}
