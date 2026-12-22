#include "m2c.h"

extern M2C_UNK data_021be980;

void func_0214f3ec(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3                         = (arg0 * 0x30) + M2C_FIELD(&data_021be980, s32 *, 8);
    M2C_FIELD(temp_r3, s32 *, 0x24) = -1;
    M2C_FIELD(temp_r3, s32 *, 0x28) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x2C) = arg2;
}
