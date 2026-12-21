#include "m2c.h"

void func_0205c8b0(void *arg0, s32 arg1) {
    void *temp_r2;

    if (M2C_FIELD(arg0, s16 *, 0x94) == 0) {
        return;
    }
    temp_r2                      = M2C_FIELD(arg0, void **, 0x90);
    M2C_FIELD(temp_r2, s32 *, 8) = (s32) ((M2C_FIELD(temp_r2, s32 *, 8) & ~0x40) | ((u32) (arg1 << 0x1F) >> 0x19));
}
