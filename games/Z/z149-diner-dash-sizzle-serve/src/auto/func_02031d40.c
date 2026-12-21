#include "m2c.h"

extern M2C_UNK data_020d630c;

void func_02031d40(void) {
    M2C_FIELD(&data_020d630c, s32 *, 0x14) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x14) - 1);
}
