#include "m2c.h"

M2C_UNK func_0202b538(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0202d694(M2C_UNK);                     /* extern */
extern M2C_UNK data_021a5924;

void func_0203b4a0(void *arg0) {
    s32 temp_r0;

    func_0202d694(1);
    if (M2C_FIELD(arg0, u8 *, 0x14C) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x150);
        if (temp_r0 != 0) {
            func_0202b538(temp_r0, &data_021a5924, 0x6000, 1, 0, -1);
            M2C_FIELD(arg0, s32 *, 0x150) = 0;
            M2C_FIELD(arg0, u8 *, 0x14C)  = 0U;
        }
    }
}
