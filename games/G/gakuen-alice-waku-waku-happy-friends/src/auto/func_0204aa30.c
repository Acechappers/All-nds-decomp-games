#include "m2c.h"

void func_0204aa30(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) (arg2 << 0xC);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (arg3 << 0xC);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (arg4 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) >> 1);
}
