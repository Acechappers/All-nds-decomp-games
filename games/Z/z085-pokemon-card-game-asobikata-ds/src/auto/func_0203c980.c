#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_020bc518();                            /* extern */

s32 func_0203c980(void *arg0) {
    M2C_UNK (*temp_r1)(s32);
    void **temp_r0;
    void **temp_r0_2;

    func_020bc518();
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void ***, 0x4810);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xD8)(temp_r0, 1);
    temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x220);
    if (temp_r1 != NULL) {
        temp_r1(M2C_FIELD(arg0, s32 *, 0x224));
    }
    temp_r0_2 = M2C_FIELD(func_02068180(), void ***, 0x50);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x18)(temp_r0_2, 0x60E);
    M2C_FIELD(arg0, s8 *, 0x17)        = 9;
    return M2C_FIELD(arg0, s8 *, 0x18) = 0xE;
}
