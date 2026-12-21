#include "m2c.h"

s32 func_020387a0(void *arg0, u32 arg1) {
    if ((arg1 >= 0xBB8U) && (arg1 < 0xFA0U)) {
        return ((arg1 - 0xBB8) * 0x8C) + M2C_FIELD(arg0, s32 *, 0xC);
    }
    return 0;
}
