/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_0214105c(s32 arg0, void *arg1) {
    if (arg0 == M2C_FIELD(arg1, s32 *, 0)) {
        M2C_FIELD(arg1, s32 *, 4) = 1;
    }
    return 1;
}
