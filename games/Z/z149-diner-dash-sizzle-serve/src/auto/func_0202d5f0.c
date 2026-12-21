#include "m2c.h"

void *func_0202aec4();                              /* extern */
s32 func_0202efdc();                                /* extern */
s32 func_02033044(u8);                              /* extern */

s32 func_0202d5f0(void) {
    if ((func_02033044(M2C_FIELD(func_0202aec4(), u8 *, 0x25)) != 0) && (func_0202efdc() != 0)) {
        return 1;
    }
    return 0;
}
