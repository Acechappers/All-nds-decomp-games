#include "m2c.h"

s32 func_0205d880(s32);                             /* extern */

void func_020bf320(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x40);
    if (M2C_FIELD(temp_r1, u16 *, 0x14) == 1) {
        M2C_FIELD(temp_r1, u16 *, 0x14) = 2U;
        return;
    }
    if (func_0205d880(M2C_FIELD(temp_r1, s32 *, 0x38)) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1A60) = 1;
    M2C_FIELD(arg0, s32 *, 0x1A64) = 6;
    M2C_FIELD(arg0, s32 *, 0x1A74) = 0x78;
}
