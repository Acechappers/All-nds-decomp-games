#include "m2c.h"

extern M2C_UNK data_020a10f0;

s32 func_02064888(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + arg1), u8 *, 0xA) * *((M2C_UNK *) ((s8 *) &data_020a10f0 + (arg1 * 4)));
}
