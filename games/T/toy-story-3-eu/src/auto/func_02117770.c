/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02117770(void *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x218) - 2) <= 1U) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xF8);
}
