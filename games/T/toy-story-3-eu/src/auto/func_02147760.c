#include "m2c.h"

s32 func_02147760(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    if ((s32) ((temp_r2 - M2C_FIELD(arg0, s32 *, 0)) | (M2C_FIELD(arg0, s32 *, 0xC) - temp_r2)) > 0) {
        return 1;
    }
    return 0;
}
