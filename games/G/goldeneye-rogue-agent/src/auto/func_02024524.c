/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_0204ffb4();                                /* extern */

s32 func_02024524(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == -1) {
        return 0;
    }
    return func_0204ffb4(arg0, arg1);
}
