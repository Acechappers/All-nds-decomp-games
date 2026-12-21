#include "m2c.h"

M2C_UNK func_02066f04(void *, M2C_UNK);             /* extern */
M2C_UNK func_020670cc(void *, s32);                 /* extern */
M2C_UNK func_020a8d8c(s32, s32);                    /* extern */

void func_020666ac(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    func_02066f04(arg0, 0);
    func_020a8d8c(M2C_FIELD(arg0, s32 *, 0x568), M2C_FIELD(arg0, s32 *, 0x610));
    do {
        func_020670cc(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xE);
    M2C_FIELD(arg0, s32 *, 0x4A8) = 0x3E7;
}
