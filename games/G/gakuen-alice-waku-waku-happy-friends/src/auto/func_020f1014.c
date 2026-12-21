#include "m2c.h"

void func_020f1014(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x584) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x584) = arg1;
    }
}
