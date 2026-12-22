/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020e4534(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0x2C) {
        M2C_FIELD(arg0, s32 *, 0x67C) = 0;
    }
    return 1;
}
