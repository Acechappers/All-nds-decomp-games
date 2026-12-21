#include "m2c.h"

extern M2C_UNK data_020d630c;

void func_02031fe8(void) {
    M2C_FIELD(&data_020d630c, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x1C) + 1);
}
