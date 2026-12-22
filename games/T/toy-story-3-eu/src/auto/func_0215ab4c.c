#include "m2c.h"

M2C_UNK func_0201db5c(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
M2C_UNK func_02020ac0(void *);                      /* extern */
M2C_UNK func_02020ae0(void *);                      /* extern */

s32 func_0215ab4c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0201db5c(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_02020ac0(arg0 + 8);
    func_02020ae0(arg0 + 0x18);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x2C) | 2;
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0;
    return temp_r0;
}
