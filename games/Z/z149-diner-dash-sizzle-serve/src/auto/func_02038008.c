#include "m2c.h"

extern M2C_UNK data_0209d914;

s32 func_02038008(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0209d914 + (arg0 * 4)));
}
