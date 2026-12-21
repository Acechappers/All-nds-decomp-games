#include "m2c.h"

extern M2C_UNK data_021587f4;
extern M2C_UNK data_021587f8;
extern M2C_UNK data_021587fc;

void func_02031e9c(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    *arg2 = *((M2C_UNK *) ((s8 *) &data_021587f4 + (arg1 * 0x10)));
    *arg3 = *((M2C_UNK *) ((s8 *) &data_021587f8 + (arg1 * 0x10)));
    *arg4 = *((M2C_UNK *) ((s8 *) &data_021587fc + (arg1 * 0x10)));
}
