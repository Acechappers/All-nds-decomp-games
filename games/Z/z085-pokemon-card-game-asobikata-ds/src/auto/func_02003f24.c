#include "m2c.h"

s32 func_02065338();                                /* extern */
s32 func_0206546c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020654a0();                            /* extern */
s32 func_020656a8();                                /* extern */

s32 func_02003f24(void) {
    s32 temp_r4;

    func_020654a0();
    temp_r4 = func_020656a8();
    if ((temp_r4 | func_0206546c(func_02065338(), 0xF)) != 0) {
        return 1;
    }
    return 0;
}
