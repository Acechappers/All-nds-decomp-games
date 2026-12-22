/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02140ad4(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 > 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r2 - arg1);
    }
}
