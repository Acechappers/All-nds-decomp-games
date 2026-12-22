#include "m2c.h"

extern M2C_UNK data_020abe80;

void func_0200d8dc(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020abe80, s32 *, 0x198) = arg0;
    M2C_FIELD(&data_020abe80, s32 *, 0x19C) = arg1;
}
