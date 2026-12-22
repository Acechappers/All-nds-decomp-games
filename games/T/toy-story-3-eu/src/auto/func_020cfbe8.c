/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_020cfbe8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1C) & 1;
}
