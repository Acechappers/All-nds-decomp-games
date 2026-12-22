/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020b0344(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1D8), s32 *, 0x2C) != 0) {
        return 1;
    }
    return 0;
}
