#include "m2c.h"

void **func_021147c0(s32);                          /* extern */

void func_0210c1a0(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    if (func_021147c0(M2C_FIELD(arg0, s32 *, 0x14)) == NULL) {
        return;
    }
    temp_r0 = func_021147c0(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x2C)(temp_r0, arg1);
}
