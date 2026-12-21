#include "m2c.h"

s32 func_02049770(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x20) == arg1) && (M2C_FIELD(arg0, s32 *, 0x24) == arg2)) {
        return 1;
    }
    return 0;
}
