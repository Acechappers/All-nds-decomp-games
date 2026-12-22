#include "m2c.h"

extern M2C_UNK data_020b66a4;

void func_02040bbc(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020b66a4, s32 *, 0) = arg0;
    M2C_FIELD(&data_020b66a4, s32 *, 4) = arg1;
}
