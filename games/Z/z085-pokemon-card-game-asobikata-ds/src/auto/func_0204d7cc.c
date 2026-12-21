/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u16 func_0204d7cc(void *arg0, s32 arg1) {
    if (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x20)) {
        return M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x24)), u16 *, 4);
    }
    return 0U;
}
