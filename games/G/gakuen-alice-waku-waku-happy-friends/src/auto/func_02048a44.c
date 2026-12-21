#include "m2c.h"

M2C_UNK func_0204aaf8(s32, M2C_UNK);                /* extern */

void func_02048a44(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
    if (arg1 == 0) {
        func_0204aaf8(temp_r0, 0);
        return;
    }
    func_0204aaf8(temp_r0, 1);
}
