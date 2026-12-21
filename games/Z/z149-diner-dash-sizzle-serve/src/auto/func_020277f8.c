#include "m2c.h"

M2C_UNK func_020266e0(s32, M2C_UNK);                /* extern */
void *func_02026d40();                              /* extern */
M2C_UNK func_02027838(M2C_UNK, void *);             /* extern */

void func_020277f8(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_02026d40();
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 4);
    if ((temp_r0_2 != 0) && (arg1 != temp_r0_2)) {
        func_020266e0(temp_r0_2, 0);
    }
    M2C_FIELD(temp_r0, s32 *, 4) = arg1;
    func_02027838(arg0, temp_r0);
}
