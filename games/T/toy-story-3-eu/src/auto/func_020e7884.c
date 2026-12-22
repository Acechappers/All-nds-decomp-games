#include "m2c.h"

s32 func_020e7884(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x1AC) & 0x10) || (M2C_FIELD(arg0, s32 *, 0x1E4) == 3)) {
        return 1;
    }
    return 0;
}
