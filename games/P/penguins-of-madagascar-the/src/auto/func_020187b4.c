/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02018680(void *, s32, s32);            /* extern */
M2C_UNK func_020186ac(void *);                      /* extern */
M2C_UNK func_02018a10(void *);                      /* extern */

void func_020187b4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x28) - arg2;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if ((var_r0 >= 8) || (((s32) M2C_FIELD(arg0, s32 *, 0x2C) >> 3) != (arg3 >> 3))) {
        func_02018a10(arg0);
        func_020186ac(arg0 + 0x34);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    func_02018680(arg0 + 0x34, arg2, arg3);
}
