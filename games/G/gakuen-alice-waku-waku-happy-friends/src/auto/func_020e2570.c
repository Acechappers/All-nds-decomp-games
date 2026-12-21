#include "m2c.h"

void func_020e2570(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x188)                          = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xEC), s32 *, 0x18) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xEC), s16 *, 0x14) = 3;
}
