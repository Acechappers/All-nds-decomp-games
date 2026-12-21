/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_0204021c(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02040230(void *, M2C_UNK);             /* extern */
s32 func_02042b04(void *, s32, s32);                /* extern */
s32 func_020496d0(void *, M2C_UNK);                 /* extern */
s32 func_0204b9f0(void *, s32);                     /* extern */
s32 func_0204ba08(void *, s32);                     /* extern */

void func_0203e45c(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    if (func_0204021c(arg0, 2) == 0) {
        return;
    }
    temp_r5                        = func_020496d0(arg0 + 0x38C, 0);
    temp_r0                        = func_02042b04(arg0, temp_r5, func_020496d0(arg0 + 0x38C, 1));
    M2C_FIELD(arg0, s32 *, 0x1330) = temp_r0;
    if (temp_r0 < 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x132C) = 1;
    M2C_FIELD(arg0, s32 *, 0x1334) = func_0204b9f0(arg0 + 0xC28, M2C_FIELD(arg0, s32 *, 0x1330));
    M2C_FIELD(arg0, s32 *, 0x1338) = func_0204ba08(arg0 + 0xC28, M2C_FIELD(arg0, s32 *, 0x1330));
    func_02040230(arg0, 7);
}
