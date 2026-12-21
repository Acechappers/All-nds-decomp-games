#include "m2c.h"

s32 func_02021970();                                /* extern */
u16 func_02021988(void *, u16);                     /* extern */

s32 func_02021614(void *arg0) {
    if (func_02021970() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = func_02021988(arg0, M2C_FIELD(arg0, u16 *, 0xA));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
    return 1;
}
