#include "m2c.h"

void func_020580c0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 << 5)), s32 *, 0x78) = arg2;
}
