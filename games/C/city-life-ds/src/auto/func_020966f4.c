#include "m2c.h"

s32 func_020966f4(s32 arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 3)) {
        return 0;
    }
    if (M2C_FIELD(((arg1 * 0x38) + arg0), s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
