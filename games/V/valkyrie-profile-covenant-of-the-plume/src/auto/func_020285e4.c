#include "m2c.h"

u16 func_02028254();                     /* extern */
s32 func_0202828c();                                /* extern */

s32 func_020285e4(void *arg0) {
    if (func_0202828c() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 8)   = func_02028254(arg0, M2C_FIELD(arg0, u16 *, 8));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) - 1);
    return 1;
}
