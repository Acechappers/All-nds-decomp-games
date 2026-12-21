#include "m2c.h"

M2C_UNK func_02017f1c();                            /* extern */

void func_0200de74(void **arg0, void *arg1) {
    s32 var_r1;

    if (!(M2C_FIELD(arg1, u8 *, 0) & 3)) {
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 1) & 2) {
        var_r1 = 0;
    } else {
        var_r1 = 0x10000000;
    }
    M2C_FIELD(M2C_FIELD(*arg0, void **, 0xC), s32 *, 0x14) = var_r1;
    func_02017f1c();
}
