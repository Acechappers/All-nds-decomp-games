#include "m2c.h"

s32 func_0200adbc(void *, s32, M2C_UNK);            /* extern */

s32 func_020396b4(void *arg0) {
    if (func_0200adbc(arg0 + 0x710, M2C_FIELD(arg0, s32 *, 0x704) + 0x90, 0x700) == 0x700) {
        return 1;
    }
    return 0;
}
