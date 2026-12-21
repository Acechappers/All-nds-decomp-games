#include "m2c.h"

void *func_0202f508();                              /* extern */

void func_0202f664(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0202f508();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, u16 *, 0xC) = (u16) ((M2C_FIELD(temp_r0, u16 *, 0xC) & ~4) | ((u32) (arg2 << 0x1F) >> 0x1D));
}
