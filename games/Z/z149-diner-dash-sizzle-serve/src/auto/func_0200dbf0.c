#include "m2c.h"

M2C_UNK func_0200d8dc(void *, s32, M2C_UNK);        /* extern */
s32 func_02032d70(u8);                              /* extern */

void func_0200dbf0(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02032d70(M2C_FIELD(arg0, u8 *, 0xC));
    if (temp_r0 == 0) {
        return;
    }
    func_0200d8dc(arg0, temp_r0, arg1);
}
