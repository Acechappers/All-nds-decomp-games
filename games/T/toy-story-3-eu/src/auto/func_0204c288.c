/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_0204c288(s32 arg0, void *arg1, s32 arg2) {
    if ((arg0 != 0) && (arg2 == 0xC)) {
        M2C_FIELD(arg1, s16 *, 8) = 1;
        return;
    }
    M2C_FIELD(arg1, s16 *, 8) = 2;
}
