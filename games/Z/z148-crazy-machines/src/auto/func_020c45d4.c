#include "m2c.h"

s32 func_020c45d4(void *arg0, s32 arg1) {
    if (arg1 == (arg1 & M2C_FIELD(arg0, s32 *, 0xC))) {
        return 1;
    }
    return 0;
}
