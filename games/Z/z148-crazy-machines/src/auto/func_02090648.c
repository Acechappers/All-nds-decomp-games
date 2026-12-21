#include "m2c.h"

void func_02090648(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC) * 4)), s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)                                     = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
}
