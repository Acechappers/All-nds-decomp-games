/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0200ff10(void *);                      /* extern */
M2C_UNK func_0200ffec(void *, s32, s32);            /* extern */
M2C_UNK func_020f54f8(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0200fa08(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r8;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x24) - arg2;
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    if ((var_r0 >= 8) || (((s32) M2C_FIELD(arg0, s32 *, 0x28) >> 3) != (arg3 >> 3))) {
        var_r8 = 1;
    } else {
        var_r8 = 0;
    }
    if (var_r8 != 0) {
        func_0200ffec(arg0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x50));
    }
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x28) = arg3;
    if (var_r8 != 0) {
        if (arg1 == 0xFF) {
            func_0200ff10(arg0);
        } else {
            func_020f54f8(arg0 + 0x54, 0, 0x400);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg2 & 7);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (arg3 & 7);
}
