#include "m2c.h"

extern M2C_UNK data_020b361c;

s32 func_02010294(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b361c + (arg0 * 4)));
}
