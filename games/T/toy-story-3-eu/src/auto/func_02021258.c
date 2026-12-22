/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021aca20;

void func_02021258(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(&data_021aca20, s32 *, 4) + (arg0 * 4)), s32 *, 0x18) = arg1;
}
