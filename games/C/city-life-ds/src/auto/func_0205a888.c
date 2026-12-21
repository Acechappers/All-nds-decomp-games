#include "m2c.h"

u8 func_0205a888(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 4) {
        return M2C_FIELD((arg0 + arg2), u8 *, 0x4E);
    }
    return M2C_FIELD((arg0 + arg1), u8 *, 0x46);
}
