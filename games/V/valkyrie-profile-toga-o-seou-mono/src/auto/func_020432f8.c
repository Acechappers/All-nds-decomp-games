/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02044e7c();                         /* extern */

void func_020432f8(void *arg0) {
    s32 var_r4;
    s8 var_r5;

    if (((s32) M2C_FIELD(arg0, s8 *, 4) >= 1) && (M2C_FIELD(arg0, s8 *, 3) == 1) && (M2C_FIELD(arg0, s8 *, 2) == 2)) {
        var_r5 = 2;
    } else {
        var_r5 = M2C_FIELD(arg0, s8 *, 3);
    }
    var_r4 = 0;
    if ((s32) var_r5 <= 0) {
        return;
    }
    do {
        func_02044e7c(M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x20));
        var_r4 += 1;
    } while (var_r4 < (s32) var_r5);
}
