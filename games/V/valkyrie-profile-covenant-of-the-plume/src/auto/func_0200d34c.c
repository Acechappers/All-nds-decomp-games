#include "m2c.h"

s32 func_0200875c();           /* extern */

s32 func_0200d34c(s32 arg0) {
    if (func_0200875c(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
