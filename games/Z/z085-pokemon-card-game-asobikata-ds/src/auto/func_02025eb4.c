/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02025eb4(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, u8 *, 0x1528))) {
        return (arg1 * 0x24) + (s32) (arg0 + 0x10);
    }
    return 0;
}
