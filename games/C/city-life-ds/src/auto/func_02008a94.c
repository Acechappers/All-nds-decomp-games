#include "m2c.h"

s32 func_02008a1c();                                /* extern */
s32 func_02008a58();                                /* extern */

s32 func_02008a94(void) {
    s32 temp_r4;

    temp_r4 = func_02008a1c();
    return (0x100 - temp_r4) - func_02008a58();
}
