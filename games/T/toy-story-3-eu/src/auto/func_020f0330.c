/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b2668;

s32 func_020f0330(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_021b2668 + (arg0 * 4)));
}
