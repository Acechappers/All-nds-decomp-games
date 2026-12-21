#include "m2c.h"

void func_02048920(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = arg2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
}
