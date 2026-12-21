#include "m2c.h"

extern M2C_UNK data_0209d780;

s32 func_02037f54(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0209d780 + (arg0 * 4)));
}
