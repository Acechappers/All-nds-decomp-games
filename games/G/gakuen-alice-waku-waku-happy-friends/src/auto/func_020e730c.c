#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020e730c(void *arg0, s32 *arg1) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0xF8), 0x5A) != 0) {
        *arg1 = 0xC;
    }
}
