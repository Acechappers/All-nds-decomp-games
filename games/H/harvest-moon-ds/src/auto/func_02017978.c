#include "m2c.h"
void func_02017978(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) =
        ((M2C_FIELD(arg0, s32 *, 0x3C) & 2) ? M2C_FIELD(arg0, s32 *, 0x40) - 3 : M2C_FIELD(arg0, s32 *, 0x40)) << 8;
}
