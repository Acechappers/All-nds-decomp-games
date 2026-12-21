#include "m2c.h"

s32 func_020e7118(s32, void *);                     /* extern */
M2C_UNK func_020e77c4(s32, void *);                 /* extern */

s32 func_020e764c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020e7118(M2C_FIELD(arg0, s32 *, 0x14), arg0 + 0x18);
    func_020e77c4(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0x18);
    return temp_r4;
}
