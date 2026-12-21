#include "m2c.h"

s32 func_02049754(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 4) >= 0) && ((s32) M2C_FIELD(arg0, s32 *, 8) >= 0)) {
        return 1;
    }
    return 0;
}
