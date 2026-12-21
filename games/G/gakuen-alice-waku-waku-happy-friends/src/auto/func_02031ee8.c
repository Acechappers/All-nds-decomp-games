#include "m2c.h"

extern M2C_UNK data_02158bf4;
extern M2C_UNK data_02158bf8;
extern M2C_UNK data_02158bfc;
extern M2C_UNK data_02158c00;

void func_02031ee8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    *arg2 = *((M2C_UNK *) ((s8 *) &data_02158bf4 + (arg1 * 0x10)));
    *arg3 = *((M2C_UNK *) ((s8 *) &data_02158bf8 + (arg1 * 0x10)));
    *arg4 = *((M2C_UNK *) ((s8 *) &data_02158bfc + (arg1 * 0x10)));
    *arg5 = *((M2C_UNK *) ((s8 *) &data_02158c00 + (arg1 * 0x10)));
}
