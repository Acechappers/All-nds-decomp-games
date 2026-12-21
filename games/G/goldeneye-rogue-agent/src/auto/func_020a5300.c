/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202f090(s32, M2C_UNK);                /* extern */

void *func_020a5300(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r0 != 0) {
        func_0202f090(temp_r0, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xB8);
    if (temp_r0_2 != 0) {
        func_0202f090(temp_r0_2, 0);
    }
    return arg0;
}
