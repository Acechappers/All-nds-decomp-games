#include "m2c.h"

M2C_UNK func_020237cc(s32, u16, u16);               /* extern */

void func_0201d7c8(void *arg0, void *arg1) {
    s32 temp_r0;

    func_020237cc(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0 == 0) {
        return;
    }
    func_020237cc(temp_r0, M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16));
}
