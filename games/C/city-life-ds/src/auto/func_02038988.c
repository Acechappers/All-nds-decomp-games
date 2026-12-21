#include "m2c.h"

s32 func_02038988(void *arg0, u32 arg1) {
    if ((arg1 >= 0x1770U) && (arg1 < 0x1B58U)) {
        return ((arg1 - 0x1770) * 0xC0) + M2C_FIELD(arg0, s32 *, 0x24);
    }
    return 0;
}
