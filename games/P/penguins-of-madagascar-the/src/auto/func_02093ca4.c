/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02093ca4(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 8);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 8) = (u8) (temp_r1 - 1);
    }
}
