#include "m2c.h"

u32 func_0208870c(s32 arg0, s32 arg1) {
    return (u32) (M2C_FIELD((arg0 + (arg1 * 0x10)), s32 *, 8) << 0x16) >> 0x16;
}
