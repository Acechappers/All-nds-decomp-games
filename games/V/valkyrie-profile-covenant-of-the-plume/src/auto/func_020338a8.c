#include "m2c.h"

M2C_UNK func_020338e8();                      /* extern */
extern M2C_UNK data_020b3868;

void func_020338a8(void *arg0) {
    s32 temp_r0_2;
    void **temp_r0;

    temp_r0   = M2C_FIELD(arg0, void ***, 0x28);
    temp_r0_2 = M2C_FIELD(*temp_r0, s32(**)(void **, M2C_UNK *), 0x38)(temp_r0, &data_020b3868);
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        return;
    }
    if (temp_r0_2 != 2) {
        return;
    }
    func_020338e8(arg0);
}
