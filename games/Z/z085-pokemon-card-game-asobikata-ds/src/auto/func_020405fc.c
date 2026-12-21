#include "m2c.h"

M2C_UNK func_020405c8();                            /* extern */

void func_020405fc(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void **temp_r0;

    func_020405c8();
    temp_r0 = M2C_FIELD((arg0 + (arg1 * 4)), void ***, 0x60);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xB4)(temp_r0, arg2);
}
