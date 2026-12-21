#include "m2c.h"

extern M2C_UNK data_02158e04;

void func_02031adc(s32 arg0, s32 arg1, s8 arg2) {
    ((s8 *) &data_02158e04)[arg1] = arg2;
}
