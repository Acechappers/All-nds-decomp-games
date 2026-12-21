#include "m2c.h"

extern M2C_UNK data_020d630c;

void func_02031d18(void) {
    M2C_FIELD(&data_020d630c, s32 *, 0x18) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x18) + 1);
}
