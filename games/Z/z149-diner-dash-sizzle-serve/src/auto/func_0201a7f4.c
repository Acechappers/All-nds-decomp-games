#include "m2c.h"

extern M2C_UNK data_020c8544;
extern M2C_UNK data_020c854c;

void func_0201a7f4(s32 arg0, s32 *arg1, s32 *arg2) {
    *arg1 = *((M2C_UNK *) ((s8 *) &data_020c854c + (arg0 * 4)));
    *arg2 = *((M2C_UNK *) ((s8 *) &data_020c8544 + (arg0 * 4)));
}
