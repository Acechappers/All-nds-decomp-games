#include "m2c.h"

extern M2C_UNK data_020ca2a8;

void func_02024ab0(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020ca2a8, s32 *, 0xA0) = arg0;
    M2C_FIELD(&data_020ca2a8, s32 *, 0x9C) = arg1;
}
