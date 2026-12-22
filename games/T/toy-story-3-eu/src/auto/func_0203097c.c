/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_0203097c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg2;
}
