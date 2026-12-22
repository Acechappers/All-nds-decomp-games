/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02072da4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 1) {
        return 1;
    }
    return 0;
}
