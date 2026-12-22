/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02153b60(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
