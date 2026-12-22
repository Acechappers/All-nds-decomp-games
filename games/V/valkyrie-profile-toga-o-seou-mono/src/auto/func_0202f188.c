#include "m2c.h"

extern M2C_UNK data_020b36d4;

s32 func_0202f188(void) {
    s32 temp_r0;

    temp_r0                             = M2C_FIELD(&data_020b36d4, s32 *, 8);
    M2C_FIELD(&data_020b36d4, s32 *, 8) = 0;
    return temp_r0;
}
