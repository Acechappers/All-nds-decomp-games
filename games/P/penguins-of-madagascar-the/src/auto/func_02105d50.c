#include "m2c.h"

extern M2C_UNK data_0218b4c0;
extern M2C_UNK data_0218b4e0;

void func_02105d50(s32 arg0, s32 arg1, s32 arg2) {
    *((M2C_UNK *) ((s8 *) &data_0218b4c0 + (arg0 * 4))) = arg1;
    *((M2C_UNK *) ((s8 *) &data_0218b4e0 + (arg0 * 4))) = arg2;
}
