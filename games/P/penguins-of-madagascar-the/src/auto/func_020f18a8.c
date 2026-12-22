/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020f18a8(void *arg0) {
    if (((u32) M2C_FIELD(arg0, u8 *, 0) < 3U) && (M2C_FIELD(arg0, u8 *, 6) == 5)) {
        return 1;
    }
    return 0;
}
