#include "m2c.h"

s32 func_02101b28(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xB68) & arg1) {
        return 1;
    }
    return 0;
}
