#include "m2c.h"

s32 func_0203406c(void *arg0) {
    if ((M2C_FIELD(arg0, s8 *, 0) == 0x43) && (M2C_FIELD(arg0, s8 *, 1) == 0x50) && (M2C_FIELD(arg0, s8 *, 2) == 0x4B) &&
        (M2C_FIELD(arg0, s8 *, 3) == 0x20)) {
        return 1;
    }
    return 0;
}
