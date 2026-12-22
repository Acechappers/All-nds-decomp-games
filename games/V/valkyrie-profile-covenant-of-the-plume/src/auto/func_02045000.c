#include "m2c.h"

extern M2C_UNK data_020b7d90;

s32 func_02045000(void) {
    M2C_FIELD(&data_020b7d90, s32 *, 4) = (s32) (M2C_FIELD(&data_020b7d90, s32 *, 4) + 1);
    return 0;
}
