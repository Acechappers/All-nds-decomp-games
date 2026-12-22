/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_0206dc60(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = (s32) (temp_r1 - 1);
    }
}
