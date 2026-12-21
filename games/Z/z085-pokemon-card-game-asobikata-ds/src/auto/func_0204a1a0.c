#include "m2c.h"

void func_0204a1a0(void *arg0, s16 arg1) {
    void **temp_r0;

    temp_r0                      = M2C_FIELD(arg0, void ***, 8);
    M2C_FIELD(arg0, s16 *, 0x10) = arg1;
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s16), 0x18)(temp_r0, M2C_FIELD(arg0, s16 *, 0x10));
}
