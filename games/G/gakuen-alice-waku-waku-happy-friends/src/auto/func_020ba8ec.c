#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */

void func_020ba8ec(void *arg0) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x6C4), 0x5A) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x6D4) = 1;
    M2C_FIELD(arg0, s32 *, 0x6DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6E4) = -0x30;
    M2C_FIELD(arg0, s32 *, 0x6EC) = 0xC0;
    M2C_FIELD(arg0, s32 *, 0x6E0) = -0x100;
    M2C_FIELD(arg0, s32 *, 0x6E8) = 0;
}
