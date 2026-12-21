#include "m2c.h"

s32 func_0208a3ec();                                /* extern */

s32 func_0208a3bc(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 > func_0208a3ec())) {
        return -1;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    return arg1;
}
