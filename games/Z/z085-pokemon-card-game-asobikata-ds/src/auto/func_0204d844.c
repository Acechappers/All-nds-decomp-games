#include "m2c.h"

s32 func_0204d844(void *arg0, s32 arg1) {
    if (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x18)) {
        return M2C_FIELD(arg0, s32 *, 0x1C) + (arg1 * 0x10);
    }
    return 0;
}
