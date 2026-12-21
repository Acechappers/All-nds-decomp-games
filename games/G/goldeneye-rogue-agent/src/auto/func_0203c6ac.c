/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0203c6ac(void *arg0) {
    M2C_UNK (*temp_r2)(arg0);

    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(), 0xC);
    if ((temp_r2 != NULL) && (M2C_FIELD(arg0, u8 *, 0x14) == 0)) {
        temp_r2(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
}
