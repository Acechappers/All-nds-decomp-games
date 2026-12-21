#include "m2c.h"

s32 func_020483d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0x11) {
        return 1;
    }
    return 0;
}
