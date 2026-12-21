/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0203a1a4(s32, s32);                        /* extern */

s32 func_020b0264(void *arg0) {
    if (func_0203a1a4(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14)) != 0) {
        return 1;
    }
    return 0;
}
