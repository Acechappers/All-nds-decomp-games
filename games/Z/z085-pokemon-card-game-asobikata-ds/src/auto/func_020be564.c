#include "m2c.h"

s32 func_020be4ec();                                /* extern */
s32 func_020be528();                                /* extern */

s32 func_020be564(void) {
    s32 temp_r4;

    temp_r4 = func_020be4ec();
    return (0x100 - temp_r4) - func_020be528();
}
