#include "m2c.h"

extern M2C_UNK data_020e230c;

s32 func_020394e0(void) {
    return M2C_FIELD(&data_020e230c, s32 *, 0x544) + 1;
}
