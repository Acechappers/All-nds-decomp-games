/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020d2498(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s16 *, 0xC) > 0) {
        return 1;
    }
    return 0;
}
