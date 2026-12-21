#include "m2c.h"

void func_020e2224(void *arg0) {
    s32 temp_r3;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x128);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x1BC);
    if (temp_r2 == NULL) {
        return;
    }
    if (temp_r3 == -1) {
        M2C_FIELD(temp_r2, s32 *, 0x18) = 0;
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 0x18)                      = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x128), s32 *, 0) = 0x50000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x128), s32 *, 4) = (s32) (((temp_r3 << 5) + 0x48) << 0xC);
}
