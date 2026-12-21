#include "engine.h"
#include "m2c.h"

void func_020fb62c(M2C_UNK, M2C_UNK);

void func_020fbeb8(s32 arg0) {
    s32 temp_r1;

    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x194) + 1;
    M2C_FIELD(arg0, s32 *, 0x194) = temp_r1;
    func_020fb62c(arg0, temp_r1);
    M2C_FIELD(arg0, s32 *, 0x1C4) = 1;
    M2C_FIELD(arg0, s32 *, 0x174) = 3;
    M2C_FIELD(arg0, s32 *, 0x178) = 2;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0x28;
}
