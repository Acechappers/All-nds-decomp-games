#include "m2c.h"

s32 func_020186dc(void *arg0) {
    return ((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) * ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >> 3);
}
