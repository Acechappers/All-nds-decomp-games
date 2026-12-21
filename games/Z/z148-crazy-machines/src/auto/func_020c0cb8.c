#include "m2c.h"

s32 func_020c0cb8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 1) {
        return 1;
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}
