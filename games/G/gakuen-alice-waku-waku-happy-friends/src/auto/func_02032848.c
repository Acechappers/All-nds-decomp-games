#include "m2c.h"

extern M2C_UNK data_0210eed0;

s32 func_02032848(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_0210eed0 + (arg1 << 6)));
}
