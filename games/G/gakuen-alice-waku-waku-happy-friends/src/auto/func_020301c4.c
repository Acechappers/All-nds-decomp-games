#include "m2c.h"

extern s32 data_021587c0;

u8 func_020301c4(s32 arg0, s32 arg1) {
    return M2C_FIELD((data_021587c0 + arg1), u8 *, 0x6A);
}
