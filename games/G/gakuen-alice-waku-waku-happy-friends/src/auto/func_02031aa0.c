#include "m2c.h"

void func_02031aa0(void *arg0, s32 arg1) {
    if (arg1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        return;
    }
    if (arg1 > 2) {
        M2C_FIELD(arg0, s32 *, 0x20) = 2;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}
