#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
s32 func_02030dfc(s32, s32, s32);                   /* extern */
void *func_020b3f28(void *, s32);                   /* extern */
M2C_UNK func_020b5e34(M2C_UNK);                     /* extern */

void func_020b5328(void *arg0, s32 *arg1) {
    void *temp_r4;

    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x910), 0x2C) == 0) {
        return;
    }
    func_020b5e34(0x11);
    temp_r4 = func_020b3f28(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x948));
    M2C_FIELD(arg0, s32 *, 0x950) =
        func_02030dfc(M2C_FIELD(arg0, s32 *, 0x914), M2C_FIELD(temp_r4, s32 *, 0x44),
                      M2C_FIELD(func_020b3f28(arg0 + 0x38, M2C_FIELD(arg0, s32 *, 0x94C)), s32 *, 0x44));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x750), s16 *, 0x14) = 5;
    *arg1                                                   = 9;
}
