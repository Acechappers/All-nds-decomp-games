#include "m2c.h"

s32 func_02038f50();                          /* extern */
M2C_UNK func_020393a8();                      /* extern */
M2C_UNK func_0203b3ec();                      /* extern */
M2C_UNK func_0203b7ec();                      /* extern */
M2C_UNK func_0203b998();                      /* extern */

void func_0203b9fc(void *arg0) {
    s16 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if (func_02038f50(temp_r4) == 0) {
        func_0203b3ec(arg0);
    }
    func_020393a8(temp_r4);
    if (func_02038f50(temp_r4) == 3) {
        func_0203b7ec(arg0);
    }
    temp_r0 = M2C_FIELD(temp_r4, s16 *, 0x98);
    if ((temp_r0 != 0xA) && (temp_r0 != 0x14) && (temp_r0 != 0xB) && (temp_r0 != 0xC) && (temp_r0 != 0xF)) {
        return;
    }
    func_0203b998(arg0);
}
