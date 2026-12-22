#include "m2c.h"

s32 func_0201bea8();                                /* extern */
M2C_UNK func_02057184();                            /* extern */
M2C_UNK func_021165e8(void **);                     /* extern */

u32 func_02058004(void *arg0) {
    u32 temp_r0_2;
    void **temp_r0;
    void **temp_r4;

    func_02057184();
    temp_r4                          = M2C_FIELD(arg0, void ***, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x318) = func_0201bea8();
    temp_r0_2                        = (u32) (M2C_FIELD(arg0, s32 *, 0x9C) << 0x1F) >> 0x1F;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_021165e8(M2C_FIELD(arg0, void ***, 0x14));
    temp_r0 = M2C_FIELD(arg0, void ***, 0x14);
    return M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), u32(**)(void **, s32, M2C_UNK), 0x10)(temp_r0, 0x93028EAF, 0x280);
}
