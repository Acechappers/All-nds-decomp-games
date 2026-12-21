#include "m2c.h"

s32 func_020709c8(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0) | (u16) (M2C_FIELD(arg0, u8 *, 1) << 8);
}
