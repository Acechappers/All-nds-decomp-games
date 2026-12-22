#include "m2c.h"

s32 func_02007e20();                                /* extern */
s32 func_02007e5c();                                /* extern */

s32 func_02007e98(void) {
    s32 temp_r4;

    temp_r4 = func_02007e20();
    return (0x100 - temp_r4) - func_02007e5c();
}
