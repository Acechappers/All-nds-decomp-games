#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0202c610(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c650(M2C_UNK *);                   /* extern */
M2C_UNK func_0202c738(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063e90();                                /* extern */

void func_020b5860(void *arg0, s32 *arg1) {
    M2C_UNK sp0;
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
    func_0202c610(&sp0);
    func_0202c738(&sp0, 0x2B);
    *arg1 = 0x14;
    func_0202c650(&sp0);
}
