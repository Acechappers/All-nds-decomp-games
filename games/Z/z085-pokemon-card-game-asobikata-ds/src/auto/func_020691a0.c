#include "m2c.h"

M2C_UNK func_0206a77c(s32);                         /* extern */

void func_020691a0(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x14) == 0x18) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    func_0206a77c(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 4) = 5;
}
