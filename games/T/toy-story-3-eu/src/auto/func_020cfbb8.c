#include "m2c.h"

s32 func_020cfbb8(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x18);
    if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u8 *, 0xAC) & 4)) {
        return 1;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) > 0) {
        return 1;
    }
    return 0;
}
