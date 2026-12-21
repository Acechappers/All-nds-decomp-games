#include "m2c.h"

M2C_UNK func_02026d48(s32, M2C_UNK);                /* extern */
s32 func_02033044(u8);                              /* extern */
u32 func_02035a1c();                                /* extern */

u32 func_0202ba64(s32 arg0, void *arg1) {
    u32 temp_r0;

    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        func_02026d48(func_02033044(M2C_FIELD(arg1, u8 *, 0x1D)), 2);
    }
    temp_r0 = (u32) (M2C_FIELD(arg1, u8 *, 0x29) << 0x1C) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_02035a1c();
}
