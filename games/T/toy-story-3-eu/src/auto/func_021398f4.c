#include "m2c.h"

M2C_UNK func_02023810();                            /* extern */
M2C_UNK func_0212e2dc(s32, s32);                    /* extern */

void func_021398f4(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        func_02023810();
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r0 == 0) {
        return;
    }
    func_0212e2dc(temp_r0, M2C_FIELD(arg0, s32 *, 0xC4));
}
