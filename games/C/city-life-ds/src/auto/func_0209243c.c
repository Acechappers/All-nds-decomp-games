/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02092540(void *);                      /* extern */
M2C_UNK func_0209265c();                            /* extern */
M2C_UNK func_020927d0(void *);                      /* extern */

s32 func_0209243c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + arg1);
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x493C) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x4940) != 0) {
            func_0209265c(arg0);
            M2C_FIELD(arg0, u8 *, 0x4940) = 0U;
        }
        func_02092540(arg0);
        if (M2C_FIELD(arg0, u8 *, 0) != 0) {
            func_020927d0(arg0);
        }
        return 0;
    }
    return 1;
}
