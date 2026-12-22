#include "m2c.h"

extern M2C_UNK data_0219ea4c;
extern M2C_UNK data_021b0be8;

void func_020c1438(s8 arg0, s8 arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(&data_0219ea4c, s32 *, 8)   = -1;
    M2C_FIELD(&data_021b0be8, s8 *, 0x3C) = arg0;
    M2C_FIELD(&data_021b0be8, s8 *, 0x3D) = arg1;
    M2C_FIELD(&data_021b0be8, s8 *, 0x3E) = arg2;
    M2C_FIELD(&data_021b0be8, s8 *, 0x3F) = arg3;
}
