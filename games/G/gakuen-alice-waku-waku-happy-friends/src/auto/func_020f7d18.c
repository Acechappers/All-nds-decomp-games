#include "m2c.h"

s32 func_020f7ef4();                                /* extern */

s32 func_020f7d18(s32 arg0) {
    return M2C_FIELD((arg0 + (func_020f7ef4() * 4)), s32 *, 0x2FA8);
}
