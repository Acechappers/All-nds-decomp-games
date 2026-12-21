#include "m2c.h"

s32 func_020985bc();                                /* extern */

u8 func_0209864c(s32 arg0) {
    return M2C_FIELD((arg0 + func_020985bc()), u8 *, 0x32);
}
