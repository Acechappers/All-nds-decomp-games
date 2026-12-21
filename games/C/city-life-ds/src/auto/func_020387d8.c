#include "m2c.h"

s32 func_020387d8(void *arg0, u32 arg1) {
    if ((arg1 >= 0x3E8U) && (arg1 < 0x7D0U)) {
        return ((arg1 - 0x3E8) * 0xBC) + M2C_FIELD(arg0, s32 *, 8);
    }
    return 0;
}
