#include "m2c.h"

M2C_UNK func_020f47c0();                            /* extern */

void func_020f4764(void *arg0) {
    void **temp_r0;

    func_020f47c0();
    temp_r0 = M2C_FIELD(arg0, void ***, 0x28);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 8)(temp_r0, M2C_FIELD(arg0, s32 *, 0x24));
}
