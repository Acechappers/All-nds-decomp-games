/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02024524();                                /* extern */
s32 func_0202f0d0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a2724(s32, s32, M2C_UNK);           /* extern */

s32 func_0202c33c(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 == 0x04092851) {
        temp_r0 = func_0202f0d0(0x8C, 4, 0);
        if (temp_r0 != 0) {
            func_020a2724(temp_r0, M2C_FIELD(arg0, s32 *, 0xE4), 1);
        }
        return 1;
    }
    return func_02024524();
}
