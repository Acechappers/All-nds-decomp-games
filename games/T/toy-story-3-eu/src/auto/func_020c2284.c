/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void *func_020c2284(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) == 0x304C4442)) {
        return arg0 + M2C_FIELD(arg0, s32 *, 0x10);
    }
    return NULL;
}
