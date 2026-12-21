#include "m2c.h"

M2C_UNK func_0206a680(s32);                         /* extern */

s32 func_020692f8(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void **temp_r0;
    void **temp_r0_2;

    func_0206a680(M2C_FIELD(arg0, s32 *, 0x14));
    temp_r0 = M2C_FIELD(arg0, void ***, 0x50);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, 0x99C);
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x50);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK), 8)(temp_r0_2, arg2, arg3);
    return M2C_FIELD(arg0, s32 *, 4) = 0x11;
}
