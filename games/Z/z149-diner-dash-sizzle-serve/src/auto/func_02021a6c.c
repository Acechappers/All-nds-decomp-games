#include "m2c.h"

extern M2C_UNK data_020d17c0;

void func_02021a6c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020d17c0, s32 *, 0x38) = arg0;
    M2C_FIELD(&data_020d17c0, s32 *, 0x3C) = arg1;
}
