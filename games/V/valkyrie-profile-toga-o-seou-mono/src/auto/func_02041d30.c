#include "m2c.h"

extern M2C_UNK data_020b6ac4;

void func_02041d30(void) {
    M2C_FIELD(&data_020b6ac4, s32 *, 0xC) = (s32) (M2C_FIELD(&data_020b6ac4, s32 *, 0xC) + 1);
}
