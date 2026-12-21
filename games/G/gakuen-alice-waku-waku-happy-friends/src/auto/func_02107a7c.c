#include "engine.h"
#include "m2c.h"

M2C_UNK func_02107b3c(M2C_UNK, M2C_UNK);
M2C_UNK func_02107b78(M2C_UNK, M2C_UNK);

void func_02107a7c(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xB54) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xB54) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB58) = (s32) (M2C_FIELD(arg0, s32 *, 0xB58) | 1);
    M2C_FIELD(arg0, s32 *, 0xB44) = func_02107b3c(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xB50) = func_02107b78(arg0, arg1);
}
