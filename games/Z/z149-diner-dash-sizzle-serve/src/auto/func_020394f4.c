#include "m2c.h"

extern M2C_UNK data_020e230c;

void func_020394f4(s32 arg0, s8 arg1) {
    M2C_FIELD(&data_020e230c, s32 *, 0x544) = -1;
    M2C_FIELD(&data_020e230c, s8 *, 0x548)  = 7;
    M2C_FIELD(&data_020e230c, s32 *, 0x540) = arg0;
    M2C_FIELD(&data_020e230c, s8 *, 0x549)  = arg1;
}
