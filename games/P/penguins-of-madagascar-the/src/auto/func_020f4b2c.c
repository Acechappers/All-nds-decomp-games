/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020f4b2c(s32 *arg0, s32 *arg1) {
    s32 temp_r3;

    temp_r3 = *arg1;
    *arg1   = 0;
    *arg0   = temp_r3 | 0x80000000;
}
