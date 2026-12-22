#include "m2c.h"

void func_02071cfc(void *arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s32 *, 8)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x14) = arg5;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s8 *, 0x1C)  = arg3;
}
