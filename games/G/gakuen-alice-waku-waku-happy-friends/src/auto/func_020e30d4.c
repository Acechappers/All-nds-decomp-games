#include "m2c.h"

M2C_UNK func_020e0e3c(s32);                         /* extern */
s32 func_020e24f8(s32);                             /* extern */

s32 func_020e30d4(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020e24f8(M2C_FIELD(arg0, s32 *, 0x14));
    func_020e0e3c(M2C_FIELD(arg0, s32 *, 0xC));
    return temp_r4;
}
