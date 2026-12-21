#include "m2c.h"

extern M2C_UNK data_020b01e0;

s32 func_0206c5f8(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b01e0 + (arg0 * 0x78)));
}
