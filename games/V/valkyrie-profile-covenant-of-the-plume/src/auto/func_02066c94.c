#include "m2c.h"

s32 func_02066c94(s32 arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(((arg1 * 0xC) + arg0), void ***, 0x20);
    if (M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x38)(temp_r0, arg0 + 0x10C) == 2) {
        return 1;
    }
    return 0;
}
