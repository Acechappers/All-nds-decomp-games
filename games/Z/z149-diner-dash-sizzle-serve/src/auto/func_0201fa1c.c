#include "m2c.h"

extern M2C_UNK data_020c8518;

void func_0201fa1c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020c8518, s32 *, 0x81C) = arg0;
    M2C_FIELD(&data_020c8518, s32 *, 0x820) = arg1;
}
