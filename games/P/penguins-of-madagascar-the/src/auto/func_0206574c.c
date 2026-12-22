/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_0206574c(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 2) = (s8) ((s32) (M2C_FIELD(arg1, u8 *, 2) * arg2) >> 0xC);
    M2C_FIELD(arg0, s8 *, 1) = (s8) ((s32) (M2C_FIELD(arg1, u8 *, 1) * arg2) >> 0xC);
    M2C_FIELD(arg0, s8 *, 0) = (s8) ((s32) (M2C_FIELD(arg1, u8 *, 0) * arg2) >> 0xC);
}
