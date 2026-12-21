#include "m2c.h"

extern M2C_UNK data_0216f31c;

s16 func_0204b2a4(s32 *arg0, s32 arg1, s32 arg2) {
    return ((s16 *) &data_0216f31c)[((arg2 * *arg0) + arg1)];
}
