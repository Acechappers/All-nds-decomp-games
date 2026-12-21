#include "m2c.h"

s32 func_020da03c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == arg1) {
        return 1;
    }
    return 0;
}
