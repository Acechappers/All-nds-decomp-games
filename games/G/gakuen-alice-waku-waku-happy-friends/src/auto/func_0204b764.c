#include "m2c.h"

s32 func_0204b764(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x14) == arg1) && (arg2 == M2C_FIELD(arg0, s32 *, 0x18))) {
        return 1;
    }
    return 0;
}
