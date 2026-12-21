#include "m2c.h"

s32 func_02101a28(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xB68) != 0) {
        return 1;
    }
    return 0;
}
