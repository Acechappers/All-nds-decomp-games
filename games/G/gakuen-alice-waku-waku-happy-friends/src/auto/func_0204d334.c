#include "m2c.h"

void func_0204d334(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 2) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x120) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x120) = 1;
    M2C_FIELD(arg0, s32 *, 4)                               = 0;
    M2C_FIELD(arg0, s32 *, 0)                               = 3;
}
