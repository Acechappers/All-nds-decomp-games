/* compiler: dsi/1.1  */
#include "m2c.h"

u16 func_0200ba58(void *, u16);                     /* extern */
s32 func_0200ba78();                                /* extern */

s32 func_0200babc(void *arg0) {
    if (func_0200ba78() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = func_0200ba58(arg0, M2C_FIELD(arg0, u16 *, 0xA));
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (M2C_FIELD(arg0, u16 *, 0xC) + 1);
    return 1;
}
