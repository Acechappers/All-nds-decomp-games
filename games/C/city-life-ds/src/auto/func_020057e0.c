#include "m2c.h"

extern M2C_UNK data_020e3c00;

s32 func_020057e0(void) {
    return M2C_FIELD(&data_020e3c00, s32 *, 0x20) = (s32) (M2C_FIELD(&data_020e3c00, s32 *, 0x20) + 1);
}
