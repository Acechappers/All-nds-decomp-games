#include "m2c.h"

s32 func_020d2484(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1A) & 1) {
        return 1;
    }
    return 0;
}
