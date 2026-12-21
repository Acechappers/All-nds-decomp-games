#include "m2c.h"

void func_020c9d1c(void *arg0, s32 arg1) {
    if (arg1 != M2C_FIELD(arg0, s32 *, 0x4C)) {
        M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    }
}
