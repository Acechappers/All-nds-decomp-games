#include "m2c.h"

void func_02028fd0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x18C) = arg1;
    }
}
