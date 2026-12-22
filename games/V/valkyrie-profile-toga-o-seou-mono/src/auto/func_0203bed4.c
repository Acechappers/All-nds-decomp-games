#include "m2c.h"

s32 func_02038df0();                             /* extern */
s32 func_02038e00();                    /* extern */

s32 func_0203bed4(void *arg0, M2C_UNK arg1) {
    if ((func_02038df0(M2C_FIELD(arg0, s32 *, 4)) > 0) && ((u32) (u8) (s8) (M2C_FIELD(arg0, s8 *, 1) - 2) <= 1U)) {
        return func_02038e00(M2C_FIELD(arg0, s32 *, 4), arg1);
    }
    return -0x80;
}
