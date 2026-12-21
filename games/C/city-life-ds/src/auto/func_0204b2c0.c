#include "m2c.h"

extern M2C_UNK data_0216f31c;

void func_0204b2c0(s32 *arg0, s32 arg1, s32 arg2, s16 arg3) {
    ((s16 *) &data_0216f31c)[((arg2 * *arg0) + arg1)] = arg3;
}
