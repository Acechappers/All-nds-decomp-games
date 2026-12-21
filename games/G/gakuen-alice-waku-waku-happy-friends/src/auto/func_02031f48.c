#include "m2c.h"

extern M2C_UNK data_021587e4;
extern M2C_UNK data_021587e8;

void func_02031f48(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = *((M2C_UNK *) ((s8 *) &data_021587e4 + (arg1 * 8)));
    *arg3 = *((M2C_UNK *) ((s8 *) &data_021587e8 + (arg1 * 8)));
}
