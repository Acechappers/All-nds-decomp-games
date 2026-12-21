#include "m2c.h"

void *func_02032d70(u8);                            /* extern */

s32 func_0200dba0(void *arg0) {
    if (M2C_FIELD(func_02032d70(M2C_FIELD(arg0, u8 *, 0xC)), u8 *, 1) & 0x20) {
        return 1;
    }
    return 0;
}
