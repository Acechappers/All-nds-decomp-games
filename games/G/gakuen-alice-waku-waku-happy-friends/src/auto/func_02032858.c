#include "m2c.h"

extern M2C_UNK data_0210eed4;

s32 func_02032858(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_0210eed4 + (arg1 << 6)));
}
