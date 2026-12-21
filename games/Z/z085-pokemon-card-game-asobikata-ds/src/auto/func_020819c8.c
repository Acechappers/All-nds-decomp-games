/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020757d0(s32, s32, s16 *, s32 *);          /* extern */

void func_020819c8(void *arg0, s16 arg1) {
    s32 sp4;
    s16 sp0;
    void *var_r1;

    sp0 = arg1;
    if (func_020757d0(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C), &sp0, &sp4) != 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x30) + (sp4 * 8);
    } else {
        var_r1 = NULL;
    }
    if (var_r1 != NULL) {
        M2C_FIELD(var_r1, s8 *, 4) = 1;
    }
}
