#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_0204e284(s32);                         /* extern */

void func_0204f018(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 == 0) {
        return;
    }
    func_0204e284(temp_r4);
    func_0200a84c(temp_r4);
}
