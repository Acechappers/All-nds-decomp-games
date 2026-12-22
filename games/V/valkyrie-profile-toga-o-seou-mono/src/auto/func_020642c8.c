#include "m2c.h"

s32 func_0206454c();                             /* extern */
extern void *data_020b8bc8;

void func_020642c8(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = func_0206454c(M2C_FIELD(data_020b8bc8, s32 *, 0xE8));
    M2C_FIELD(arg0, s16 *, 8) = arg1;
}
