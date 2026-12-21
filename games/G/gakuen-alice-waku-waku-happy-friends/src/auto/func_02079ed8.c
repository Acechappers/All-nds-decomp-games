#include "m2c.h"

s32 func_0202f144(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0202f454();                                /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */

void func_02079ed8(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    var_r0 = func_02062d74(0x18);
    if (var_r0 != 0) {
        var_r0 = func_0202f454();
    }
    M2C_FIELD(arg0, s32 *, 0x29C) = var_r0;
    var_r0_2                      = func_02062d74(0x10);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0202f144(var_r0_2, 0, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x2A0) = var_r0_2;
    var_r0_3                      = func_02062d74(0x10);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0202f144(var_r0_3, 1, 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x2A4) = var_r0_3;
}
