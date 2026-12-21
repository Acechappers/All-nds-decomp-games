#include "m2c.h"

extern M2C_UNK data_020b01dc;

s32 func_0206c5e0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020b01dc + (arg0 * 0x78)));
}
