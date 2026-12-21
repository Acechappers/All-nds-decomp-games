#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0202b624();                            /* extern */
void *func_0202c00c();                              /* extern */
s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063e90();                                /* extern */

void func_02108f88(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_02063e90() != 0) || (func_02063b30(M2C_FIELD(arg0, s32 *, 0x2C), 0) != 0) ||
        (func_02063b30(M2C_FIELD(arg0, s32 *, 0x2C), 1) != 0)) {
        var_r4 = 1;
    } else if (func_02029988(M2C_FIELD(arg0, s32 *, 0x24), 0x258) != 0) {
        var_r4 = 1;
    }
    if (var_r4 == 0) {
        return;
    }
    func_0202b624();
    M2C_FIELD(func_0202c00c(), s8 *, 0x34) = 6;
    M2C_FIELD(arg0, s32 *, 0x50)           = 1;
    M2C_FIELD(arg0, s32 *, 0x30)           = 2;
}
