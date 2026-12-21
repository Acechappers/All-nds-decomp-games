#include "m2c.h"

s32 func_0205baec(s32, s32);                        /* extern */
extern M2C_UNK data_0211ce68;

void func_020a2880(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = func_0205baec(arg0 + 0x28, M2C_FIELD(&data_0211ce68, s32 *, 0x14));
}
