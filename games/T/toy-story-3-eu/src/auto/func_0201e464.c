#include "m2c.h"

s32 func_0201e3ec();                                /* extern */
s32 func_0201e428();                                /* extern */

s32 func_0201e464(void) {
    s32 temp_r4;

    temp_r4 = func_0201e3ec();
    return (0x100 - temp_r4) - func_0201e428();
}
