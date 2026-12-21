#include "m2c.h"

void func_0206a7e4(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 <= 4) {
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + (arg2 * 4)), s32 *, 4) = arg1;
    }
}
