#include "m2c.h"

s32 func_020711ec(void *arg0) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0_2 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r0_2 != NULL) {
        temp_r0 = M2C_FIELD(temp_r0_2, s32 *, 0xE4);
        if (temp_r0 != 0) {
            return temp_r0;
        }
    }
    return 0;
}
