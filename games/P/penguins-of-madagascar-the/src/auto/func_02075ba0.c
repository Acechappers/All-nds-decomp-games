/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02075ba0(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) *arg1;
}
