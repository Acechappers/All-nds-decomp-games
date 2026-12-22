/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b0f4c;

void func_020c29e4(void) {
    if (M2C_FIELD(&data_021b0f4c, s32 *, 0x2C) != 0) {
        M2C_FIELD(&data_021b0f4c, s32 *, 0x2C) = 0;
    }
}
