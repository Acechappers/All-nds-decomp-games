#include "m2c.h"

M2C_UNK func_020277d4(void *);                      /* extern */
M2C_UNK func_0202c610(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c650(M2C_UNK *);                   /* extern */
s32 func_0202c770(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_020b0d00(void *);                      /* extern */

void func_020b0c78(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    func_0202c610(&sp0);
    temp_r0                       = func_0202c770(&sp0, 0x2B);
    M2C_FIELD(arg0, s32 *, 0x160) = temp_r0;
    if (temp_r0 == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14C) = var_r0;
    if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        var_r0_2 = 2;
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x150) = var_r0_2;
    if (M2C_FIELD(arg0, s32 *, 0x160) != 0) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x158) = var_r0_3;
    M2C_FIELD(arg0, s32 *, 0x154) = -1;
    M2C_FIELD(arg0, s32 *, 0x15C) = -1;
    func_020277d4(arg0 + 0x20);
    func_020b0d00(arg0);
    func_0202c650(&sp0);
}
