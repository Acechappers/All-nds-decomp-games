#include "m2c.h"

M2C_UNK func_0214ba2c(s32, s32, M2C_UNK);           /* extern */

void func_0214b0fc(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r0 == 0) {
        return;
    }
    func_0214ba2c(temp_r0, M2C_FIELD(arg0, s32 *, 0x8C), arg1);
}
