#include "m2c.h"

void func_0217dfb0(s32 arg0, u32 arg1) {
    void **temp_r0;

    if (arg1 >= 4U) {
        return;
    }
    temp_r0 = M2C_FIELD((arg0 + (arg1 * 8)), void ***, 0x174);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, M2C_UNK), 0x10)(temp_r0, 0x469D7C52, 0);
}
