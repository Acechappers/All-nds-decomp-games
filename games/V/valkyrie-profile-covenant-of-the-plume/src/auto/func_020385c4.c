#include "m2c.h"

extern M2C_UNK data_020b4924;

s32 func_020385c4(void) {
    M2C_FIELD(&data_020b4924, s32 *, 8) = (s32) (M2C_FIELD(&data_020b4924, s32 *, 8) + 1);
    return 0;
}
