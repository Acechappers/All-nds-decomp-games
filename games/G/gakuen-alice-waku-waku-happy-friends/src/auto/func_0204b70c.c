#include "m2c.h"

void func_0204b70c(void *arg0, u32 arg1) {
    if (M2C_FIELD(arg0, u32 *, 0) == 0) {
        return;
    }
    M2C_FIELD(arg0, u32 *, 0) = arg1;
    if (arg1 <= 1U) {
        M2C_FIELD(arg0, s32 *, 0x1C)                         = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x120) = 0;
        return;
    }
    if (arg1 != 2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C)                         = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x120) = 1;
}
