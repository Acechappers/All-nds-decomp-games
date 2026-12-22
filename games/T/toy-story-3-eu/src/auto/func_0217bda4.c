#include "m2c.h"

M2C_UNK func_0210c358(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0210de30(void *, s32);                 /* extern */
s32 func_02114f40();                                /* extern */

void func_0217bda4(void *arg0, u32 arg1) {
    u32 var_r4;

    var_r4 = arg1;
    if ((M2C_FIELD(arg0, void **, 0x14) == NULL) || (func_02114f40() != 0x15)) {
        func_0210c358(arg0, 1, 0, 0);
        return;
    }
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x2A4) >= 0) {
        var_r4 = (u32) ((s32) (var_r4 + (var_r4 >> 0x1F)) >> 1);
    }
    func_0210de30(arg0, (s32) var_r4);
}
