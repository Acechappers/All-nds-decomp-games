#include "m2c.h"

extern M2C_UNK data_020e230c;

void func_02039498(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020e230c, s32 *, 0x21C) = 0;
    M2C_FIELD(&data_020e230c, s32 *, 0x220) = arg0;
    M2C_FIELD(&data_020e230c, s32 *, 0x224) = arg1;
    M2C_FIELD(&data_020e230c, s32 *, 0x228) = 0;
    M2C_FIELD(&data_020e230c, s32 *, 0x22C) = 0;
    M2C_FIELD(&data_020e230c, s32 *, 0x230) = 0;
}
