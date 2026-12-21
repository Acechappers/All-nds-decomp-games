#include "m2c.h"

void func_02021c9c(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r3;

    temp_r3                     = (arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg2, s32 *, 0)   = (s32) M2C_FIELD(temp_r3, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 4)   = (s32) M2C_FIELD(temp_r3, s32 *, 8);
    M2C_FIELD(arg2, s32 *, 8)   = (s32) M2C_FIELD(temp_r3, s32 *, 0xC);
    M2C_FIELD(arg2, s32 *, 0xC) = (s32) M2C_FIELD(temp_r3, s32 *, 0x10);
}
