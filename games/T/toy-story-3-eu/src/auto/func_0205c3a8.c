#include "m2c.h"

M2C_UNK func_0205c50c(void *, s32);                 /* extern */
M2C_UNK func_0210c358(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02114f00(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0205c3a8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0xE4), s32 *, 0x1E0);
    if ((temp_r4 != 0xD) && (temp_r4 != 0x1D) && (temp_r4 != 0x1E) && (temp_r4 != 0x1F)) {
        func_0210c358(arg0, 1, 0, 0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (temp_r0 - arg1);
    } else if (temp_r4 == 0x1E) {
        func_02114f00(M2C_FIELD(arg0, void **, 0x14), 0x1F, 0, 0);
    }
    func_0205c50c(arg0, arg1);
}
