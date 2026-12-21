#include "m2c.h"

M2C_UNK func_020343ec(void *, s32);                 /* extern */
M2C_UNK func_02034bd8(void *, M2C_UNK);             /* extern */

s32 func_02034530(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18C);
    var_r4  = 0;
    if (temp_r0 > 0) {
        var_r4 = 1;
    }
    if (temp_r0 > 0) {
        do {
            func_020343ec(arg0, *M2C_FIELD(arg0, s32 **, 0x198));
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x18C) > 0);
    }
    func_02034bd8(arg0 + 0x18C, 4);
    return var_r4;
}
