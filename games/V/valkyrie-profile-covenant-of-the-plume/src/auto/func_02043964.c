#include "m2c.h"

extern M2C_UNK data_020b76d0;

void func_02043964(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020b76d0, s32 *, 4) = arg0;
    M2C_FIELD(&data_020b76d0, s32 *, 0) = arg1;
}
