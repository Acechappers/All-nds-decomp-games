/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b2668;

void func_020f0320(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021b2668 + (arg0 * 4))) = arg1;
}
