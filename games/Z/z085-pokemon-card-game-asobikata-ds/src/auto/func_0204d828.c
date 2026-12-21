/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0204d828(void *arg0, s32 arg1) {
    if (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x28)) {
        return (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x2C);
    }
    return 0;
}
