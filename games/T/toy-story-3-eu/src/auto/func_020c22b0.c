/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void *func_020c22b0(void *arg0) {
    s32 temp_r1;

    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0) == 0x304C4442)) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_r1 != 0) {
            return arg0 + temp_r1;
        }
    }
    return NULL;
}
