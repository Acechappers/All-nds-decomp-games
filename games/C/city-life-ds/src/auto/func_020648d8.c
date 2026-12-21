#include "m2c.h"

extern M2C_UNK data_020a10f0;

s32 func_020648d8(s32 arg0, s32 arg1, s32 arg2) {
    return arg1 * *((M2C_UNK *) ((s8 *) &data_020a10f0 + (arg2 * 4)));
}
