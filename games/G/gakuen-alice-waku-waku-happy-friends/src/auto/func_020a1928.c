#include "m2c.h"

s32 func_020a1928(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return M2C_FIELD(arg0, s32 *, 0x98);
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}
