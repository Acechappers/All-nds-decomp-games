#include "m2c.h"

extern M2C_UNK data_020e13e4;

s32 func_02035b08(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020e13e4 + (arg0 * 4)));
}
