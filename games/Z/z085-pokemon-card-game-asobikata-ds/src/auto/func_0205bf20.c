#include "m2c.h"

extern M2C_UNK data_020dc204;

void func_0205bf20(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dc204;
}
