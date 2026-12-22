#include "m2c.h"

s32 func_020457bc(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x1A9) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x1F4);
}
