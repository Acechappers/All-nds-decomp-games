/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02138124(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0x96) - M2C_FIELD(arg0, s16 *, 0x9A);
}
