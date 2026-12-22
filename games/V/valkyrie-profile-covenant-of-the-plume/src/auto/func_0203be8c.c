#include "m2c.h"

s32 func_02038df0();                             /* extern */
s32 func_02038df8();                             /* extern */

s32 func_0203be8c(void *arg0) {
    if ((func_02038df0(M2C_FIELD(arg0, s32 *, 4)) > 0) && ((u32) (u8) (s8) (M2C_FIELD(arg0, s8 *, 1) - 2) <= 1U)) {
        return func_02038df8(M2C_FIELD(arg0, s32 *, 4));
    }
    return 0;
}
