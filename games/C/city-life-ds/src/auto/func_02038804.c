#include "m2c.h"

s32 func_02038804(void *arg0, u32 arg1) {
    if ((arg1 >= 0x1388U) && (arg1 < 0x1770U)) {
        return ((arg1 - 0x1388) * 0x134) + M2C_FIELD(arg0, s32 *, 0x14);
    }
    return 0;
}
