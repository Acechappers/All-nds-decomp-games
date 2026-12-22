#include "m2c.h"

void func_020223f0(void *arg0, s16 arg1, s16 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0) != 1) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) (M2C_FIELD(arg0, u16 *, 0x12) | 8);
    M2C_FIELD(arg0, s16 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s16 *, 0xE)  = arg2;
}
