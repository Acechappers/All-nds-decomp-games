#include "m2c.h"

void func_02097f98(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x14) * 4)), s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14)                                     = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
}
