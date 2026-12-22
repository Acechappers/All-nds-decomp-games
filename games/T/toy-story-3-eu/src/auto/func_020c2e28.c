/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b0f94;

void func_020c2e28(s32 arg0) {
    M2C_FIELD(&data_021b0f94, s32 *, 0xC) = arg0;
}
