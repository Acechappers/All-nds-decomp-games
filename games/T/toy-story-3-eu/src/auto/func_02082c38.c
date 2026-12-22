/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02082c38(void *arg0, s32 arg1) {
    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0xA8) * 0x28) + (s32) arg0), s32 *, 0xC) = arg1;
}
