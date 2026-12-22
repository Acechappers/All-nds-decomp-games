/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02017a10(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return 0x7FFFFFFF;
    }
    return M2C_FIELD(arg0, s32 *, 0);
}
