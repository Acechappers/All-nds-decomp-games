#include "m2c.h"

u32 func_020f1c58();                                /* extern */

s32 func_020f1bd4(void) {
    u32 temp_r0;

    temp_r0 = func_020f1c58();
    if (temp_r0 > 0x12U) {
        return 2;
    }
    if (temp_r0 > 9U) {
        return 1;
    }
    return 0;
}
