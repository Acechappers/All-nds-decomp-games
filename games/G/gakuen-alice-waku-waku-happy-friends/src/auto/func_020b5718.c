#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063e90();                                /* extern */

void func_020b5718(void *arg0, void *arg1) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_02063e90() != 0) || (func_02063b30(M2C_FIELD(arg0, s32 *, 0x918), 0) != 0) ||
        (func_02063b30(M2C_FIELD(arg0, s32 *, 0x918), 1) != 0)) {
        func_02029988(M2C_FIELD(arg0, s32 *, 0x910), 0);
        var_r4 = 1;
    } else if (func_02029988(M2C_FIELD(arg0, s32 *, 0x910), 0x12C) != 0) {
        var_r4 = 1;
    }
    if (var_r4 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x920) = -0x100;
    M2C_FIELD(arg0, s32 *, 0x924) = 0;
    M2C_FIELD(arg1, s32 *, 0)     = 4;
    M2C_FIELD(arg1, s32 *, 4)     = 2;
}
