#include "m2c.h"

s32 func_02038950(void *arg0, u32 arg1) {
    if ((arg1 >= 0x1B58U) && (arg1 < 0x1F40U)) {
        return ((arg1 - 0x1B58) * 0x8C) + M2C_FIELD(arg0, s32 *, 0x20);
    }
    return 0;
}
