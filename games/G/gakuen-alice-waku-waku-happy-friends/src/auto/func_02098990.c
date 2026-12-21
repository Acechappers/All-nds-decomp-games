#include "m2c.h"

void func_02098990(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1D8) == 0) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x1CC) = 0xF;
    M2C_FIELD(arg1, s32 *, 0x1E8) = 0x10;
}
