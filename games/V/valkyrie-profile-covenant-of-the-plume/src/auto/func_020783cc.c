#include "m2c.h"

void func_020783cc(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x206) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC) = arg1;
    M2C_FIELD(arg0, u8 *, 0x206)  = 3U;
}
