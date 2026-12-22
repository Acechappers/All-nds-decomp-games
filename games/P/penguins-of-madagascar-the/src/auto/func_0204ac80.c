/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_02187578;

void func_0204ac80(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02187578 + (arg0 * 0x18))) = arg1;
}
