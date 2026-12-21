#include "m2c.h"

extern M2C_UNK data_020d6350;

s32 func_02032020(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020d6350 + (arg0 << 5)));
}
