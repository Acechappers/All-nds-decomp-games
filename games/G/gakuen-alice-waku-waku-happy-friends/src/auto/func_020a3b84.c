#include "m2c.h"

M2C_UNK func_0205d6dc(s32, M2C_UNK);                /* extern */

void func_020a3b84(s32 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if (arg1 & 1) {
        func_0205d6dc(temp_r0, 1);
        return;
    }
    func_0205d6dc(temp_r0, 0);
}
