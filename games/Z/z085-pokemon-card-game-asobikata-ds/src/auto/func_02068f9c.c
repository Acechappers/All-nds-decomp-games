#include "m2c.h"

M2C_UNK func_0206a8dc(s32, void *, u16);            /* extern */

void func_02068f9c(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x38);
    if ((M2C_FIELD(temp_r1, s32 *, 4) != 9) && (M2C_FIELD(temp_r1, u8 *, 0x43B) != 0)) {
        return;
    }
    func_0206a8dc(M2C_FIELD(arg0, s32 *, 0x14), temp_r1 + 0x340, M2C_FIELD(temp_r1, u16 *, 0x430));
    M2C_FIELD(arg0, s32 *, 4) = 5;
}
