#include "m2c.h"

void func_020e72e8(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0)     = 0xA;
    M2C_FIELD(arg1, s32 *, 4)     = 0xB;
    M2C_FIELD(arg0, s32 *, 0x104) = 0xC0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
}
