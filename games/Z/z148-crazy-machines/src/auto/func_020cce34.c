#include "m2c.h"

s32 func_020c9efc();                                /* extern */

void func_020cce34(void *arg0) {
    if (func_020c9efc() != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = 1;
    }
}
