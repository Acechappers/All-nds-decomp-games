#include "m2c.h"

s32 func_0204acec(s32, s32);                        /* extern */

s32 func_02056e84(s32 arg0, void *arg1) {
    if (func_0204acec(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) <= 0) {
        return 1;
    }
    return 0;
}
