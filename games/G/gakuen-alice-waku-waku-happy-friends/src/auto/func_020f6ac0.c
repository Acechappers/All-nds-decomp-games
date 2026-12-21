#include "m2c.h"

M2C_UNK func_020f6b18(void *, s32);                 /* extern */
M2C_UNK func_020f6bd8(void *, s32);                 /* extern */

void func_020f6ac0(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 != M2C_FIELD(arg0, s32 *, 8)) {
        func_020f6bd8(arg0, temp_r2 - 5);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
    }
    func_020f6b18(arg0, M2C_FIELD(arg0, s32 *, 0));
}
