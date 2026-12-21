#include "m2c.h"

extern M2C_UNK data_020e130c;

s32 func_020355a0(void) {
    if (M2C_FIELD(&data_020e130c, s32 *, 0x52C) != 0) {
        return 1;
    }
    return 0;
}
