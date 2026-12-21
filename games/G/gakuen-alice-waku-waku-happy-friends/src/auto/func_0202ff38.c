#include "m2c.h"

extern s32 data_021587c0;

s32 func_0202ff38(s32 arg0, s32 arg1) {
    return M2C_FIELD((data_021587c0 + (arg1 * 4)), s32 *, 0x2410);
}
