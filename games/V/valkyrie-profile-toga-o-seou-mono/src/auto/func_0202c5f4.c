#include "m2c.h"

s32 func_0202c5f4(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x10) + (M2C_FIELD(arg0, u16 *, 0xE) + 0x1C + M2C_FIELD(arg0, s32 *, 8));
}
