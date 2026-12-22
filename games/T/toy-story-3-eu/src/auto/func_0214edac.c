#include "m2c.h"

extern M2C_UNK data_021be96c;

void func_0214edac(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_021be96c, s32 *, 0)    = arg0;
    M2C_FIELD(&data_021be96c, s32 *, 4)    = arg1;
    M2C_FIELD(&data_021be96c, s16 *, 0xA)  = 0;
    M2C_FIELD(&data_021be96c, s16 *, 8)    = 0;
    M2C_FIELD(&data_021be96c, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_021be96c, s32 *, 0x10) = 0;
}
