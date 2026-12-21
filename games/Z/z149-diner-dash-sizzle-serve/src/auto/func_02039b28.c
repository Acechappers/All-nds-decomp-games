#include "m2c.h"

s32 func_02038a28();                                /* extern */

s32 func_02039b28(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg0 * 0x28) + func_02038a28() + (arg1 * 4)), s32 *, 0x18);
}
