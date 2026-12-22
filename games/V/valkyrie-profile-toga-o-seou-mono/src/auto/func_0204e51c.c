#include "m2c.h"

M2C_UNK func_0202085c();       /* extern */

void func_0204e51c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        func_0202085c(temp_r0, arg1, 4);
        return;
    }
    func_0202085c(temp_r0, arg1, -4);
}
