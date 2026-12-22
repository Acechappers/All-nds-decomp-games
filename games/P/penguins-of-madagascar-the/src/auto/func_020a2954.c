/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020a2954(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x14) + 1;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
    return temp_r1;
}
