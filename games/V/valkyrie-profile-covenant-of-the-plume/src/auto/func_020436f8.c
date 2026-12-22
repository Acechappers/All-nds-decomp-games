#include "m2c.h"

extern M2C_UNK data_020b75c0;

void func_020436f8(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020b75c0, s32 *, 0) = arg0;
    M2C_FIELD(&data_020b75c0, s32 *, 4) = arg1;
}
