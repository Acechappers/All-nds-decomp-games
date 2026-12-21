#include "m2c.h"

extern M2C_UNK data_020ca2a8;

void func_0201fb98(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_020ca2a8, s32 *, 0xA8) = arg0;
    M2C_FIELD(&data_020ca2a8, s32 *, 0x28) = arg1;
    M2C_FIELD(&data_020ca2a8, s32 *, 0x24) = arg2;
}
