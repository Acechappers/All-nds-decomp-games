#include "m2c.h"

void func_0204aadc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)   = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + arg2);
}
