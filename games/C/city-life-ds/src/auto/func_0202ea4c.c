#include "m2c.h"

void func_0202ea4c(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x30) * 8)), s16 *, 0x34) = 2;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x30) * 8)), s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
}
