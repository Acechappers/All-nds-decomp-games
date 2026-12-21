#include "m2c.h"

s32 func_02065338();                                /* extern */
s32 func_02065448(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020654a0();                            /* extern */
s32 func_0206563c();                                /* extern */

s32 func_02003f50(void) {
    s32 temp_r4;

    temp_r4 = func_02065448(func_02065338(), 0xF);
    func_020654a0();
    if ((temp_r4 | func_0206563c()) != 0) {
        return 1;
    }
    return 0;
}
