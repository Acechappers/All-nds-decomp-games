#include "m2c.h"

extern void *data_020e13d8;

s32 func_0209caa0(void) {
    if (M2C_FIELD(data_020e13d8, u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
