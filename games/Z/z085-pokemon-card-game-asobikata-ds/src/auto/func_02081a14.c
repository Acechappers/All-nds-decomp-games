/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
s32 func_020757d0(s32, s32, s16 *, s32 *);          /* extern */

u8 func_02081a14(void *arg0, s16 arg1) {
    s32 sp4;
    s16 sp0;
    void *var_r4;

    sp0 = arg1;
    if (func_020757d0(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x1C), &sp0, &sp4) != 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x30) + (sp4 * 8);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        func_0207194c();
    }
    return M2C_FIELD(var_r4, u8 *, 4);
}
