#include "m2c.h"

s32 func_020cc8c4(void *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xD0) - 1) <= 1U) {
        return M2C_FIELD(arg0, s32 *, 0xD8);
    }
    return 0;
}
