#include "m2c.h"

s32 func_0202b678(s32);                             /* extern */
M2C_UNK func_02031b04(s32, M2C_UNK);                /* extern */
M2C_UNK func_02031b14(s32, s32);                    /* extern */

void func_02072a90(s32 *arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = func_0202b678(*arg0);
    func_02031b14(temp_r0, M2C_FIELD(arg1, s32 *, 4));
    func_02031b04(temp_r0, 1);
    M2C_FIELD(arg1, s32 *, 0) = 3;
}
