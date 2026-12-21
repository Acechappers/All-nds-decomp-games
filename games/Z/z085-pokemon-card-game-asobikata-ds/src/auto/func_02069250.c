#include "m2c.h"

M2C_UNK func_0206a7a0(s32, u8);                     /* extern */

void func_02069250(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x48);
    if (M2C_FIELD(temp_r1, s32 *, 8) != 0) {
        return;
    }
    func_0206a7a0(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(temp_r1, u8 *, 0xC));
    M2C_FIELD(arg0, s32 *, 4) = 5;
}
