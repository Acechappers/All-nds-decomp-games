#include "m2c.h"

M2C_UNK func_0203d864();                    /* extern */

void func_0204b2ec(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < -0x3C0) {
        var_r1 = -0x3C0;
    }
    func_0203d864(M2C_FIELD(arg0, s32 *, 4), var_r1);
}
