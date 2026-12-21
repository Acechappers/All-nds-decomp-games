#include "m2c.h"

M2C_UNK func_020d5dd8(s32);                         /* extern */
s32 func_020d6514(s32);                             /* extern */
s32 func_020d7240(s32);                             /* extern */

s32 func_020d7d58(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020d7240(M2C_FIELD(arg0, s32 *, 0x14));
    func_020d5dd8(M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_r4 != 0) {
        if (func_020d6514(M2C_FIELD(arg0, s32 *, 0x14)) != 0) {
            var_r0 = 8;
        } else {
            var_r0 = 0x20;
        }
        M2C_FIELD(arg0, s32 *, 4) = var_r0;
    }
    return temp_r4;
}
