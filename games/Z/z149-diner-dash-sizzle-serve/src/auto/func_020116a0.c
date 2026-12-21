#include "m2c.h"

s32 func_020116a0(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0x1C) != 0) || (M2C_FIELD(arg0, u8 *, 0x1D) == arg1)) {
        return 1;
    }
    return 0;
}
