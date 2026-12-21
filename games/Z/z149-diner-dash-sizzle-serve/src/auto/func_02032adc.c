#include "m2c.h"

extern M2C_UNK data_020d630c;

void func_02032adc(s32 arg0) {
    M2C_FIELD(&data_020d630c, s32 *, 0xC0) = arg0;
}
