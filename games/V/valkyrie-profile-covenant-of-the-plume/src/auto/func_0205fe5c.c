#include "m2c.h"

s32 func_0204e3a0();                             /* extern */

void func_0205fe5c(void *arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, s16 *, 0x64) = arg3;
    M2C_FIELD(arg0, s16 *, 0x66) = (s16) arg4;
    M2C_FIELD(arg0, s16 *, 0x68) = (s16) arg5;
    M2C_FIELD(arg0, s32 *, 0x50) = func_0204e3a0(arg1 * 0x98);
    M2C_FIELD(arg0, s32 *, 0x54) = func_0204e3a0(arg2 * 0x48);
    M2C_FIELD(arg0, s32 *, 0x58) = func_0204e3a0(arg3 * 0x10);
    M2C_FIELD(arg0, s32 *, 0x5C) = func_0204e3a0(arg4 * 0x18);
    M2C_FIELD(arg0, s32 *, 0x60) = func_0204e3a0(arg5 * 0x14);
}
