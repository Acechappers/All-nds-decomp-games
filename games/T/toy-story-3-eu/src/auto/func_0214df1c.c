/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021a5d14;

s32 func_0214df1c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_021a5d14 + (arg0 * 4)));
}
