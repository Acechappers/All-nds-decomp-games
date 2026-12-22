#include "m2c.h"

M2C_UNK func_0205c50c(void *, s32);                 /* extern */
M2C_UNK func_0210c358(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0205bb18(void *arg0, s32 arg1) {
    s32 temp_r0;
    void **temp_r0_2;

    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xE4), s32 *, 0x1E0) != 0x19) {
        func_0210c358(arg0, 1, 0, 0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (temp_r0 - arg1);
    } else {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void ***, 0xE4);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0xC)(temp_r0_2, 0x53746B15);
        }
    }
    func_0205c50c(arg0, arg1);
}
