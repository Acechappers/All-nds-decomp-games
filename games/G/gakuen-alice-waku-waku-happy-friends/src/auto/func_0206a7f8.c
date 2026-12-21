#include "m2c.h"

s32 func_0206a7f8(void *arg0, s32 arg1) {
    if (arg1 > 4) {
        return 0;
    }
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + (arg1 * 4)), s32 *, 4);
}
