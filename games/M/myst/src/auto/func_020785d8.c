#include "m2c.h"

extern M2C_UNK data_0217cbe4;

void func_020785d8(void *arg0) {
    M2C_FIELD(&data_0217cbe4, s32 *, 0x14) = 1;
    M2C_FIELD(&data_0217cbe4, s32 *, 4)    = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 0x1E);
}
