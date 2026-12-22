/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02153b6c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
}
