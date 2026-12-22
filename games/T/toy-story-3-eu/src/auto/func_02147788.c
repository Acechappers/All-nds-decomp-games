#include "m2c.h"

s32 func_02147788(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 8);
    if ((s32) ((temp_r2 - M2C_FIELD(arg0, s32 *, 8)) | (M2C_FIELD(arg0, s32 *, 0x14) - temp_r2)) > 0) {
        return 1;
    }
    return 0;
}
