#include "m2c.h"

extern s32 data_020befbc;

void func_02017f1c(void *arg0) {
    data_020befbc += 1;
    M2C_FIELD(arg0, s8 *, 0x1E) = 1;
}
