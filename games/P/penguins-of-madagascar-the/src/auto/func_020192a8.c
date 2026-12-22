/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_02182fc0;

s32 func_020192a8(s32 arg0) {
    return (*((M2C_UNK *) ((s8 *) &data_02182fc0 + (arg0 * 4))) << 0x14) | 0x10;
}
