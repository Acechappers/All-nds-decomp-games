#include "m2c.h"

s32 func_0206314c();                                /* extern */

s32 func_020578a4(void *arg0) {
    if (func_0206314c() == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x144) <= 0) {
        return 1;
    }
    return 0;
}
