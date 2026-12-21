/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0206ef2c(void *, s32);                 /* extern */

void func_0206eb98(void *arg0) {
    s32 var_r5;

    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 4) <= 0) {
        return;
    }
    do {
        func_0206ef2c(arg0, (var_r5 * 0x28) + M2C_FIELD(arg0, s32 *, 0x10));
        var_r5 += 1;
    } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 4));
}
