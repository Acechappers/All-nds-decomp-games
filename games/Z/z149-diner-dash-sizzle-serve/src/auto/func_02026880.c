#include "m2c.h"

extern M2C_UNK data_020d6060;

void func_02026880(s32 arg0) {
    M2C_FIELD(&data_020d6060, s32 *, 0x1C8) = arg0;
}
