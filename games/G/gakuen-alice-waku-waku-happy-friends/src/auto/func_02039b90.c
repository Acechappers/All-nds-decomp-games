#include "m2c.h"

M2C_UNK func_0203dd98(void *);                      /* extern */
M2C_UNK func_0203e2ec(void *);                      /* extern */
M2C_UNK func_0203e45c(void *);                      /* extern */
M2C_UNK func_0203e4f8(void *);                      /* extern */
M2C_UNK func_0203e8dc(void *);                      /* extern */
M2C_UNK func_02049494(void *, M2C_UNK);             /* extern */
s32 func_020496d0(void *, M2C_UNK);                 /* extern */
s32 func_020497a4(s32);                             /* extern */
M2C_UNK func_020778d4(s32, s32, s32);               /* extern */

void func_02039b90(void *arg0) {
    s32 temp_r4;

    if (func_020497a4(arg0 + 0x38C) == 0) {
        return;
    }
    func_0203e2ec(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x258) == 2) {
        func_0203e45c(arg0);
        func_0203e4f8(arg0);
        func_0203e8dc(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x27C) != 0) {
            temp_r4 = func_020496d0(arg0 + 0x38C, 0);
            func_020778d4(M2C_FIELD(arg0, s32 *, 0x27C), temp_r4, func_020496d0(arg0 + 0x38C, 1));
        }
    }
    func_0203dd98(arg0);
    func_02049494(arg0 + 0x38C, 1);
}
