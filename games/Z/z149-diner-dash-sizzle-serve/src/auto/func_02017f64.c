#include "m2c.h"

void func_02017f64(void *arg0, s32 arg1) {
    void *temp_r3;

    if (arg1 >= 0) {
        temp_r3                      = M2C_FIELD(arg0, void **, 0);
        M2C_FIELD(temp_r3, u16 *, 4) = (u16) ((M2C_FIELD(temp_r3, u16 *, 4) & ~0xC00) | (arg1 << 0xA));
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}
