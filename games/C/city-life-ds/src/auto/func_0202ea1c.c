#include "m2c.h"

void func_0202ea1c(void *arg0) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x30) * 8)), s16 *, 0x34) = 1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x30) * 8)), s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x30)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 1);
}
