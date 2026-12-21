#include "m2c.h"

extern M2C_UNK data_02157168;

void func_020223f8(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02157168 + (arg0 * 0x24))) = arg1;
}
