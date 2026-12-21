#include "m2c.h"

s32 func_020928f4(void *arg0) {
    u8 temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    temp_r0 = M2C_FIELD(temp_r1, u8 *, 1);
    if (temp_r0 == 0) {
        return 0;
    }
    return M2C_FIELD(temp_r1, u8 *, 6) + ((temp_r0 - 1) * 9) + 0xF5;
}
