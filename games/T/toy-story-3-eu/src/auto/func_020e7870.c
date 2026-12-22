#include "m2c.h"

s32 func_020e7870(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x10) & 0x400)) {
        return 1;
    }
    return 0;
}
