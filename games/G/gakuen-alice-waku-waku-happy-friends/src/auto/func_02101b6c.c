#include "m2c.h"

s32 func_02101d48();                                /* extern */

s32 func_02101b6c(s32 arg0) {
    return M2C_FIELD((arg0 + (func_02101d48() * 4)), s32 *, 0xB58);
}
