#include "m2c.h"

u8 *func_0202ac0c();                                /* extern */

void func_0202ae7c(void *arg0, s32 arg1) {
    u8 var_r1;

    var_r1 = *func_0202ac0c();
    if (arg1 != 0) {
        var_r1 += 0x10;
    }
    if (M2C_FIELD(arg0, u8 *, 2) == var_r1) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 2) = var_r1;
    M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
}
