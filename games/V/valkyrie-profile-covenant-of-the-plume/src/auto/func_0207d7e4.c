#include "m2c.h"

void func_0207d7e4(void *arg0, s8 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_FIELD(arg0, s8 *, 0x18)  = arg1;
    M2C_FIELD(arg0, s16 *, 0x10) = arg2;
    M2C_FIELD(arg0, s16 *, 0x12) = arg3;
    M2C_FIELD(arg0, s16 *, 0x14) = (s16) arg4;
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) arg5;
    M2C_FIELD(arg0, s16 *, 0x24) = (s16) arg6;
    M2C_FIELD(arg0, s8 *, 0x26)  = (s8) arg7;
    M2C_FIELD(arg0, s8 *, 0x27)  = 1;
    M2C_FIELD(arg0, s8 *, 0x19)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1A)  = 1;
}
