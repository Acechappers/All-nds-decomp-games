#include "m2c.h"

extern M2C_UNK data_0213dbd8;

void func_02031c78(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_0213dbd8, s32 *, 4) = arg1;
    M2C_FIELD(&data_0213dbd8, s32 *, 8) = arg2;
}
