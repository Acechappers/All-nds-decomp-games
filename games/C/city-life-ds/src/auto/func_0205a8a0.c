#include "m2c.h"

void func_0205a8a0(s32 arg0, s32 arg1, s8 arg2, s32 arg3) {
    if (arg1 == 4) {
        M2C_FIELD((arg0 + arg3), s8 *, 0x4E) = arg2;
    }
    M2C_FIELD((arg0 + arg1), s8 *, 0x46) = arg2;
}
