#include "m2c.h"

extern M2C_UNK data_02151a1c;
extern M2C_UNK data_02151cbc;

s32 func_020cd32c(s32 arg0) {
    s32 temp_r0;

    temp_r0                             = (M2C_FIELD(&data_02151a1c, u16 *, 2) * 0x58) + (s32) &data_02151cbc;
    M2C_FIELD(&data_02151a1c, u16 *, 2) = (u16) (M2C_FIELD(&data_02151a1c, u16 *, 2) + arg0);
    return temp_r0;
}
