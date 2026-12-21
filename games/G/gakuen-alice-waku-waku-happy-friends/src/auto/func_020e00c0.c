#include "m2c.h"

M2C_UNK func_020de2a0(s32);                         /* extern */
s32 func_020df5a0(s32);                             /* extern */

s32 func_020e00c0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020df5a0(M2C_FIELD(arg0, s32 *, 0x14));
    func_020de2a0(M2C_FIELD(arg0, s32 *, 0xC));
    return temp_r4;
}
