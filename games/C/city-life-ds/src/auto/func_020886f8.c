#include "m2c.h"

u32 func_020886f8(s32 arg0, s32 arg1) {
    return (u32) (M2C_FIELD((arg0 + (arg1 * 0x10)), s32 *, 0xC) << 0x1B) >> 0x1F;
}
