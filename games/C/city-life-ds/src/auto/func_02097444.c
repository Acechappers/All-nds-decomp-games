/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_020974ac(void *, s8);                      /* extern */
M2C_UNK func_02097a78(void *);                      /* extern */

s32 func_02097444(void *arg0) {
    s8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s8 *, 0xB0);
    if (((s32) temp_r0 < 0) || ((s32) temp_r0 >= 3)) {
        M2C_FIELD(arg0, s32 *, 0x5484) = 3;
    } else {
        M2C_FIELD(arg0, s32 *, 0x5484) = 0;
        func_02097a78(arg0 + 0xB8);
        if (func_020974ac(arg0, M2C_FIELD(arg0, s8 *, 0xB0)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x5484) = 1;
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x5484);
}
