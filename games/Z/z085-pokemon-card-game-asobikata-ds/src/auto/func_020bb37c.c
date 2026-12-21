#include "m2c.h"

s32 func_020bb330();                                /* extern */

s32 func_020bb37c(void) {
    if (func_020bb330() & 0x10000000) {
        return 1;
    }
    return 0;
}
