/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0207083c(void *arg0, u32 arg1) {
    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 8)) {
        return (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 4);
    }
    return 0;
}
