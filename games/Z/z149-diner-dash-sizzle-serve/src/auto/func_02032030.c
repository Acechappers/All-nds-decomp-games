#include "m2c.h"

extern M2C_UNK data_020d6344;

s32 func_02032030(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020d6344 + (arg0 << 5)));
}
