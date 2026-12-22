#include "m2c.h"

s32 func_0202d804(void *arg0) {
    s32 temp_r2;

    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x804);
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    return temp_r2;
}
