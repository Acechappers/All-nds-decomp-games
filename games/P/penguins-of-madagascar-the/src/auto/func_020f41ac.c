#include "m2c.h"

M2C_UNK func_02096248();                            /* extern */

void func_020f41ac(void ***arg0, s32 arg1, M2C_UNK arg2) {
    void **temp_r0;

    func_02096248();
    temp_r0 = *arg0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x98)(temp_r0, arg2);
}
