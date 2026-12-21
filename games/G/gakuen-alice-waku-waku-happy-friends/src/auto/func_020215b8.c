#include "m2c.h"

s32 func_0202195c();                                /* extern */
u16 func_02021988(void *, u16);                     /* extern */

s32 func_020215b8(void *arg0) {
    if (func_0202195c() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 8)   = func_02021988(arg0, M2C_FIELD(arg0, u16 *, 8));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) - 1);
    return 1;
}
