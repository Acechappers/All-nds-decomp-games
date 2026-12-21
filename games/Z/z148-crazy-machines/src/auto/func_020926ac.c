#include "m2c.h"

extern M2C_UNK data_02102080;

void func_020926ac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102080;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
}
