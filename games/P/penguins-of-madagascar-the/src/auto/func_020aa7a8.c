#include "m2c.h"

s32 func_0201ccb4();                                /* extern */
M2C_UNK func_0201ccc0(s32, s32, M2C_UNK);           /* extern */

void func_020aa7a8(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
        return;
    }
    var_r1 = func_0201ccb4() - 1;
    if (var_r4 <= 0) {
        var_r4 = 0;
    }
    if (var_r1 >= var_r4) {
        var_r1 = var_r4;
    }
    func_0201ccc0(M2C_FIELD(arg0, s32 *, 0xB0), var_r1, 0);
}
