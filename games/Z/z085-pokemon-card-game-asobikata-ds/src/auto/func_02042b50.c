#include "m2c.h"

M2C_UNK func_0204067c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02043478(s32);                         /* extern */
M2C_UNK func_0204417c(s32);                         /* extern */

void func_02042b50(void *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x80);
    if ((temp_r0 != 0) && (temp_r0 != 1) && (temp_r0 != 2)) {

    } else {
        func_0204067c(arg0, 0x10, 0);
    }
    func_0204417c(M2C_FIELD(arg0, s32 *, 0x54));
    func_02043478(M2C_FIELD(arg0, s32 *, 0x54));
}
