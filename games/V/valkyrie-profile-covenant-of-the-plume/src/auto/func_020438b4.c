#include "m2c.h"

u32 func_020138b0();                                /* extern */
M2C_UNK func_02043824();            /* extern */
s32 func_0204384c();            /* extern */
s32 func_02043858();            /* extern */

s32 func_020438b4(s8 *arg0, s32 *arg1) {
    s8 *sp0;
    s32 temp_r4;

    if (func_020138b0() >= 0x12U) {
        func_02043824(0, 0);
    }
    sp0     = arg0;
    temp_r4 = func_02043858(arg0, &sp0, 0x10);
    if (*sp0 != 0) {
        sp0 += 1;
    }
    if (arg1 != NULL) {
        *arg1 = func_0204384c(sp0, &sp0, 0x10);
    }
    return temp_r4;
}
