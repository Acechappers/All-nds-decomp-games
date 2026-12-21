#include "m2c.h"

s32 func_02059acc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x1A) != 0) {
        return 1;
    }
    return 0;
}
