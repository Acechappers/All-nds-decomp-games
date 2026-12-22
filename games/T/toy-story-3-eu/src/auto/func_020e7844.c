/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020e7844(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0x19) == arg1) || (((s32) (M2C_FIELD(arg0, s32 *, 0x208) << 0x1D) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
