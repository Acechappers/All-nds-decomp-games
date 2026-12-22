#include "m2c.h"

s32 func_020456ec(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1AC) == 0xC) {
        return 1;
    }
    return 0;
}
