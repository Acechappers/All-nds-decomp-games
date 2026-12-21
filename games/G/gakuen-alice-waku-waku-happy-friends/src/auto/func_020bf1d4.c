#include "m2c.h"

s32 func_0205d880(s32);                             /* extern */

void func_020bf1d4(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x40);
    if (M2C_FIELD(temp_r1, u16 *, 0x14) == 0) {
        M2C_FIELD(temp_r1, u16 *, 0x14) = 1U;
        return;
    }
    if (func_0205d880(M2C_FIELD(temp_r1, s32 *, 0x38)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1A60) = 3;
    }
}
