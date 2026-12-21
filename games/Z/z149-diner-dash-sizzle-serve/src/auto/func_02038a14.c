#include "m2c.h"

extern M2C_UNK data_020e230c;

s32 func_02038a14(void) {
    return M2C_FIELD(&data_020e230c, s32 *, 0x18C) & ~0x400;
}
