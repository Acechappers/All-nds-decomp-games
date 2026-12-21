#include "m2c.h"

M2C_UNK func_02008870(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0202b678();                            /* extern */
s32 func_02031f6c();                                /* extern */
M2C_UNK func_020788f4(s32, M2C_UNK, s32, s32);      /* extern */

void func_02077788(s32 arg0) {
    s32 sp0;
    s32 var_r7;
    s32 var_r8;
    u8 temp_r0;
    void *var_r9;

    func_0202b678();
    func_02008870(func_02031f6c(), arg0 + 0x18, 0x400);
    var_r7 = 0;
    sp0    = 0;
    do {
        var_r8 = 0;
        var_r9 = arg0 + sp0;
    loop_2:
        temp_r0 = M2C_FIELD(var_r9, u8 *, 0x18);
        if (temp_r0 & 2) {
            func_020788f4(arg0, 2, var_r8, var_r7);
        } else if (temp_r0 & 4) {
            func_020788f4(arg0, 4, var_r8, var_r7);
        } else if (temp_r0 & 8) {
            func_020788f4(arg0, 8, var_r8, var_r7);
        } else if (temp_r0 & 0x10) {
            func_020788f4(arg0, 0x10, var_r8, var_r7);
        } else if (temp_r0 & 1) {
            func_020788f4(arg0, 1, var_r8, var_r7);
        }
        var_r8 += 1;
        var_r9 += 1;
        if (var_r8 < 0x20) {
            goto loop_2;
        }
        var_r7 += 1;
        sp0 += 0x20;
    } while (var_r7 < 0x20);
}
