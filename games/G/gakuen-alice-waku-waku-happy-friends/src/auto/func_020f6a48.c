#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_02031f78(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */

void func_020f6a48(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r0;

    var_r0 = func_02062d74(0x98);
    if (var_r0 != 0) {
        var_r0 = func_02031f78(var_r0, arg1, arg2, arg3);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
    func_020087dc(arg0 + 0x10, 0, 0xC0);
}
