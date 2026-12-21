#include "m2c.h"

extern u32 data_020bcc20;

s32 func_0209142c(void) {
    switch (data_020bcc20) {
        default:
        /* fallthrough */
        case 0:
            return 0;
        case 1:
            return 0x14;
        case 2:
            return 0x2D;
        case 3:
            return 0x64;
    }
}
