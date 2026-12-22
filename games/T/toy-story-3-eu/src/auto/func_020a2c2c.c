/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020a2c2c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (M2C_FIELD(arg0, s32 *, 0x188) | 1);
}
