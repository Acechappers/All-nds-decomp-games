#include "m2c.h"

M2C_UNK func_0201633c(s32, s32);                    /* extern */
void *func_020173e4(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_020237cc(s32, u16, u16);               /* extern */

void func_0201d65c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_020173e4(M2C_FIELD(arg0, s32 *, 0xC), arg1, 0);
    if (M2C_FIELD(temp_r0, s32 *, 0x24) != 0) {
        func_020237cc(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(temp_r0, u16 *, 0x14), M2C_FIELD(temp_r0, u16 *, 0x16));
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_r0_2 != 0) {
            func_020237cc(temp_r0_2, M2C_FIELD(temp_r0, u16 *, 0x14), M2C_FIELD(temp_r0, u16 *, 0x16));
        }
        func_0201633c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(temp_r0, s32 *, 0x24));
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x20) == 0) {
        return;
    }
    func_0201633c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(temp_r0, s32 *, 0x28));
}
