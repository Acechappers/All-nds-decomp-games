/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void *func_0204c3a8(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, u16 *, 6))) {
        return NULL;
    }
    return arg0 + M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 8);
}
