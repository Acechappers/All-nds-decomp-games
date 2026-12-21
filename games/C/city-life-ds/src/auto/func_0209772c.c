#include "m2c.h"

s32 func_0209772c(s32 arg0, s32 arg1) {
    if (((u32) (M2C_FIELD(((arg1 * 0xC) + arg0), s32 *, 4) << 8) >> 8) == 0) {
        return 1;
    }
    return 0;
}
