#include "m2c.h"

extern s32 data_021587c0;

void func_020301ac(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD((data_021587c0 + arg1), s8 *, 0x6A) = arg2;
}
