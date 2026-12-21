#include "m2c.h"

M2C_UNK func_020e3cfc(s32);                         /* extern */
s32 func_020e4a48(s32);                             /* extern */

s32 func_020e4f44(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020e4a48(M2C_FIELD(arg0, s32 *, 0x14));
    func_020e3cfc(M2C_FIELD(arg0, s32 *, 0xC));
    return temp_r4;
}
