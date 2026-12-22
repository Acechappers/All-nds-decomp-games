/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020e7834(void *arg0) {
    return (s32) (M2C_FIELD(arg0, s32 *, 0x208) << 0x1E) >> 0x1F;
}
