#include "m2c.h"

extern M2C_UNK data_02151a1c;

void func_020ccf4c(s32 arg0) {
    M2C_FIELD(&data_02151a1c, s32 *, 0x60) = arg0;
    M2C_FIELD(&data_02151a1c, s32 *, 0x64) = 0x5D588B65;
    M2C_FIELD(&data_02151a1c, s32 *, 0x68) = 0x269EC3;
}
