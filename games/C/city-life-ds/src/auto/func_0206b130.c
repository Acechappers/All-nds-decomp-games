#include "m2c.h"

s32 func_0206b130(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        return 1;
    }
    return 0;
}
