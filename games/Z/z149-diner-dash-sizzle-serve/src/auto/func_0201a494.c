#include "m2c.h"

extern M2C_UNK data_020acdd8;

void func_0201a494(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020acdd8, s32 *, 0x20) = arg0;
    M2C_FIELD(&data_020acdd8, s32 *, 0x30) = arg1;
}
