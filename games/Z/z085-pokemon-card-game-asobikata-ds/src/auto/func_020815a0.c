/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020757d0(s32, s32, s16 *, s32 *);          /* extern */

s32 func_020815a0(void *arg0, s16 arg1) {
    s32 sp4;
    s16 sp0;
    s32 *var_r0;

    sp0 = arg1;
    if (func_020757d0(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C), &sp0, &sp4) != 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x30) + (sp4 * 8);
    } else {
        var_r0 = NULL;
    }
    if (var_r0 == NULL) {
        return 0;
    }
    return *var_r0;
}
