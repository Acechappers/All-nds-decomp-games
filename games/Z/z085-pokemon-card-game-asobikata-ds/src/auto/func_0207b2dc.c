#include "m2c.h"

M2C_UNK func_02086054(s32);                         /* extern */
M2C_UNK func_020862c0(s32);                         /* extern */
M2C_UNK func_02086324(s32);                         /* extern */

void func_0207b2dc(void *arg0) {
    s32 temp_r4;

    func_02086324(M2C_FIELD(arg0, s32 *, 4));
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_020862c0(temp_r4);
        func_02086054(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
