#include "m2c.h"

extern M2C_UNK data_020d630c;

void func_02032648(s32 arg0) {
    M2C_FIELD(&data_020d630c, s32 *, 0x118) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x118) - 1);
    M2C_FIELD(&data_020d630c, s32 *, 0x138) = arg0;
}
