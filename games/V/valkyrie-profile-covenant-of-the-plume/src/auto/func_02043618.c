#include "m2c.h"

M2C_UNK func_02039480();                            /* extern */
M2C_UNK func_0203948c();                            /* extern */
M2C_UNK func_02042cd0();             /* extern */

void func_02043618(void *arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r4;

    if (arg0 == NULL) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, u8 *, 6);
    if ((M2C_FIELD(arg0, u8 *, 1) & 8) == 8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (arg1 == var_r0) {
        return;
    }
    func_02039480();
    M2C_FIELD(arg0, u8 *, 1) = (u8) ((M2C_FIELD(arg0, u8 *, 1) & ~8) | (arg1 * 8));
    func_0203948c();
    if (temp_r4 != 2) {
        return;
    }
    if (arg1 == 1) {
        func_02042cd0(arg0, 0);
        return;
    }
    func_02042cd0(arg0, 1);
}
