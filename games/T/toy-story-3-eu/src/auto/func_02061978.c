#include "m2c.h"

void func_02061978(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
}
