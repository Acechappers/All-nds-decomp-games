#include "m2c.h"

extern M2C_UNK data_020b36cc;

s32 func_0202dbd0(s32 arg0) {
    s32 temp_r2;

    temp_r2                             = M2C_FIELD(&data_020b36cc, s32 *, 4);
    M2C_FIELD(&data_020b36cc, s32 *, 4) = arg0;
    return temp_r2;
}
