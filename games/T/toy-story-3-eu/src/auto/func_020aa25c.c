#include "m2c.h"

M2C_UNK func_020ba878();                            /* extern */
M2C_UNK func_020ba8a8();                            /* extern */
M2C_UNK func_020ba914();                            /* extern */
extern s32 data_021b05f0;

void func_020aa25c(void) {
    s32 var_r4;

    var_r4 = data_021b05f0;
    if (var_r4 & 0x10) {
        var_r4 &= ~0x10;
        data_021b05f0 = var_r4;
        func_020ba878();
    }
    if (!(var_r4 & 8)) {
        return;
    }
    func_020ba914();
    func_020ba8a8();
}
