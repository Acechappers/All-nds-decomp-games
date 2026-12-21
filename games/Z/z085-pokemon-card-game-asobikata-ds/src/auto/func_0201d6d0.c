#include "m2c.h"

M2C_UNK func_0201633c(s32, s32);                    /* extern */
M2C_UNK func_020237cc(s32, u16, u16);               /* extern */

void func_0201d6d0(void *arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0 != 0) {
        func_020237cc(temp_r0, M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16));
    }
    func_0201633c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg1, s32 *, 0x24));
    if (M2C_FIELD(arg1, s32 *, 0x20) == 0) {
        return;
    }
    func_0201633c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg1, s32 *, 0x28));
}
