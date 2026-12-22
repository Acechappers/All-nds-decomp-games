#include "m2c.h"

extern s32 data_021add28;

void func_020e14d0(void **arg0) {
    data_021add28 |= 8;
    M2C_FIELD(*arg0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32), 0x20)(arg0, 8, 0, 1, 0);
}
