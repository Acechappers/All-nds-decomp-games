#include "m2c.h"

extern M2C_UNK data_02150210;

void func_020ffb54(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02150210;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
}
