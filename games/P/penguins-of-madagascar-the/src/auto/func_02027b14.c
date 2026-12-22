/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02027b14(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x18) == M2C_FIELD(arg0, s32 *, 8)) {
        M2C_FIELD(arg0, void **, 4) = arg1;
    }
    return 1;
}
