#include "m2c.h"

extern s32 data_021587c0;

void func_0202ff1c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((data_021587c0 + (arg1 * 4)), s32 *, 0x2410) = arg2;
}
