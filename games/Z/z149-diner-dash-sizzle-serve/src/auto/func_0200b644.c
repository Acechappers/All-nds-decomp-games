#include "m2c.h"

s32 func_0200b644(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
        return 0;
    }
    if (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0x28)) {
        return 1;
    }
    return 2;
}
