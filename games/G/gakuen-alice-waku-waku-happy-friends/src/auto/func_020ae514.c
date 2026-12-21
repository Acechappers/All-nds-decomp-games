#include "m2c.h"

s32 func_020ae514(s32 arg0, s32 arg1) {
    if (arg1 < 7) {
        return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 8);
    }
    return 0;
}
