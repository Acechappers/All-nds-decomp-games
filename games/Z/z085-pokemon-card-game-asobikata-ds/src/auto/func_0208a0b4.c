#include "m2c.h"

extern s32 data_020ddc54;

void func_0208a0b4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) data_020ddc54;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
