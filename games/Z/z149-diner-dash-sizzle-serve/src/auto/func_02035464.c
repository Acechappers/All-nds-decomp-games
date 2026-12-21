#include "m2c.h"

extern M2C_UNK data_020e130c;

void func_02035464(s32 arg0) {
    M2C_FIELD(&data_020e130c, s32 *, 0x554) = (s32) (M2C_FIELD(&data_020e130c, s32 *, 0x554) + arg0);
}
