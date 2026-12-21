#include "m2c.h"

void func_02026c6c(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x84) + 1;
    M2C_FIELD(arg0, s32 *, 0x84) = temp_r2;
    if (temp_r2 <= (s32) M2C_FIELD(arg0, s32 *, 0x88)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 2;
}
