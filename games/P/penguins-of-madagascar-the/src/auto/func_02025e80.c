/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

s32 func_02025e80(void *arg0, void *arg1) {
    if (((s32) M2C_FIELD(arg0, s32 *, 4) < (s32) M2C_FIELD(arg1, s32 *, 0xC)) &&
        ((s32) M2C_FIELD(arg0, s32 *, 0xC) > (s32) M2C_FIELD(arg1, s32 *, 4))) {
        return 1;
    }
    return 0;
}
