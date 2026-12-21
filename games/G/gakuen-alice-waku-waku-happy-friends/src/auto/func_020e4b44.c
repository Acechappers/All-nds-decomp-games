#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020e4b44(void *arg0) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0xB4), 0x96) != 0) {
        M2C_FIELD(arg0, s32 *, 0xB8) = 3;
    }
}
