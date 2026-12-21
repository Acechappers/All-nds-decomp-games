#include "m2c.h"

M2C_UNK func_0206a8dc(s32, void *, s16);            /* extern */

void func_020691d8(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x44);
    if (M2C_FIELD(temp_r1, s32 *, 4) != 0) {
        return;
    }
    func_0206a8dc(M2C_FIELD(arg0, s32 *, 0x14), temp_r1 + 0x50, M2C_FIELD(temp_r1, s16 *, 0x68));
    M2C_FIELD(arg0, s32 *, 4) = 5;
}
