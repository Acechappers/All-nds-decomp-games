/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_0201ca44(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1C);
    return temp_r2 + (M2C_FIELD(((arg1 * 0x14) + temp_r2), s32 *, 4) - 0x1C);
}
