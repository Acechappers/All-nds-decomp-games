#include "m2c.h"

void func_02070510(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x270)   = arg1;
    *M2C_FIELD(arg0, s32 **, 0x28C) = (s32) M2C_FIELD(arg0, s16 *, 0x270);
}
