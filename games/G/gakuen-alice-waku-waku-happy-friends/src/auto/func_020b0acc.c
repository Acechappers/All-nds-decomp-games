#include "m2c.h"

void func_020b0acc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x158) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x158) = arg1;
        M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    }
}
