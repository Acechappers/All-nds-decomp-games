#include "m2c.h"

extern M2C_UNK data_020e130c;

void func_02035414(void) {
    M2C_FIELD(&data_020e130c, s32 *, 0x100) = (s32) (M2C_FIELD(&data_020e130c, s32 *, 0x100) + 1);
}
