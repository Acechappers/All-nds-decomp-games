#include "m2c.h"

extern M2C_UNK data_02151910;

void func_020c6068(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02151910, s32 *, 0xC) = arg0;
    M2C_FIELD(&data_02151910, s32 *, 8)   = arg1;
}
