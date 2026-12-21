#include "m2c.h"

void func_0204b6d0(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0) != 2) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x1C)                         = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x120) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C)                         = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x120) = 0;
}
