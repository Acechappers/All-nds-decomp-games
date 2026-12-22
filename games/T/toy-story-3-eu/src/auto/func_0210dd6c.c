/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_0210dd6c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x298) <= 0) {
        return 1;
    }
    return 0;
}
