#include "m2c.h"

s32 func_02038840(void *arg0, u32 arg1) {
    if ((arg1 >= 0x7D0U) && (arg1 < 0xBB8U)) {
        return ((arg1 - 0x7D0) * 0xBC) + M2C_FIELD(arg0, s32 *, 0x10);
    }
    return 0;
}
