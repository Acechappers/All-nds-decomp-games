#include "m2c.h"

extern M2C_UNK data_020d630c;

void func_02032320(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_020d630c, s32 *, 0x150) = arg0;
    M2C_FIELD(&data_020d630c, s32 *, 0x154) = (s32) (arg0 + arg1);
    M2C_FIELD(&data_020d630c, s32 *, 0x15C) = arg2;
}
