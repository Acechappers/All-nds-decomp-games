#include "m2c.h"

s32 func_020b0050(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 0x10)) {
        return 1;
    }
    return 0;
}
