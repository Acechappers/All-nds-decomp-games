#include "m2c.h"

extern s32 data_020ddc64;

void func_0208a0e4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) data_020ddc64;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
