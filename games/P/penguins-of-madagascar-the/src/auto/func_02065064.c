/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02065064(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) M2C_FIELD(arg1, s32 *, 8);
}
