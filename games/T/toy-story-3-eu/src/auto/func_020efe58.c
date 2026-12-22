/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b2608;

void func_020efe58(s32 arg0, s32 arg1) {
    if (arg0 <= 3) {
        *((M2C_UNK *) ((s8 *) &data_021b2608 + (arg0 * 4))) = arg1;
    }
}
