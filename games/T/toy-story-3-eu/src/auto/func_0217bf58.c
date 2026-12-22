/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void *data_021b05b4;

s32 func_0217bf58(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xA0) == 0) && (M2C_FIELD(data_021b05b4, s32 *, 0x1F4) != 0)) {
        return 1;
    }
    return 0;
}
